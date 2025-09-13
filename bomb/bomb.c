/***************************************************************************
 * Dr. Evil's Insidious Bomb, Version 1.1                                  *
 * Dr. Evil's Insidious Bomb，版本 1.1                                        *
 * Copyright 2011, Dr. Evil Incorporated. All rights reserved.             *
 * 版权所有 2011年，Dr. Evil公司。保留所有权利。                              *
 * LICENSE:                                                               *
 * 许可证：                                                                *
 * Dr. Evil Incorporated (the PERPETRATOR) hereby grants you (the        *
 * Dr. Evil公司（制造者）特此授予你（受害者）使用此炸弹（炸弹）的明确许可。   *
 * VICTIM) explicit permission to use this bomb (the BOMB). This is a    *
 * 受害者）明确允许使用此炸弹（炸弹）。这是一个有时间限制的许可，            *
 * time limited license, which expires on the death of the VICTIM.        *
 * 该许可在受害者死亡时到期。                                                *
 * The PERPETRATOR takes no responsibility for damage, frustration,        *
 * 制造者不对损害、沮丧、疯狂、眼睛疲劳、腕管综合症、失眠或其他              *
 * insanity, bug-eyes, carpal-tunnel syndrome, loss of sleep, or other   *
 * 对受害者造成的伤害负责。除非制造者愿意承担责任。                           *
 * harm to the VICTIM. Unless the PERPETRATOR wants to take credit,       *
 * 制造者不愿为此承担责任。                                                *
 * that is. The VICTIM may not distribute this bomb source code to        *
 * 受害者不得将此炸弹源代码分发给制造者的任何敌人。                          *
 * any enemies of the PERPETRATOR. No VICTIM may debug,                   *
 * 受害者不得调试、逆向工程、运行“strings”、反编译、解密或使用任何其他    *
 * reverse-engineer, run "strings" on, decompile, decrypt, or use any    *
 * 技术去了解并解除炸弹。                                                  *
 * other technique to gain knowledge of and defuse the BOMB. BOMB        *
 * 处理此程序时不得穿戴防爆衣。                                              *
 * proof clothing may not be worn when handling this program. The        *
 * 制造者不会为其糟糕的幽默感道歉。                                        *
 * PERPETRATOR will not apologize for the PERPETRATOR's poor sense of     *
 * humor. This license is null and void where the BOMB is prohibited     *
 * 许可证在炸弹被法律禁止的地方无效。                                       *
 * by law.                                                                *
 ***************************************************************************/

#include "phases.h"
#include "support.h"
#include <stdio.h>
#include <stdlib.h>

/*
 * Note to self: Remember to erase this file so my victims will have no
 * 自己提醒：记得删除这个文件，这样我的受害者就无法知道发生了什么，
 * idea what is going on, and so they will all blow up in a
 * 并且他们都会在一场异常邪恶的爆炸中死去。
 * spectacularly fiendish explosion. -- Dr. Evil
 */

FILE *infile;

int main(int argc, char *argv[]) {
  char *input;

  /* Note to self: remember to port this bomb to Windows and put a
   * fantastic GUI on it. */
  // 自我提醒：记得把这个炸弹移植到Windows上，并在上面制作一个很棒的GUI。
  /* When run with no arguments, the bomb reads its input lines
   * from standard input. */
  // 关于文件读取：当在没有参数的情况下运行时，炸弹会从标准输入中读取其输入行。
  // 译者注：这里是指如果程序没有指定文件参数，则通过标准输入来读取一行字符串
  if (argc == 1) {
    infile = stdin;
  }

  /* When run with one argument <file>, the bomb reads from <file>
   * until EOF, and then switches to standard input. Thus, as you
   * defuse each phase, you can add its defusing string to <file> and
   * avoid having to retype it. */
  // 当使用一个参数＜file＞运行时，炸弹从＜file＞读取直到EOF，然后切换到标准输入。
  // 因此，在分解每个阶段时，可以将其分解字符串添加到＜file＞中，从而避免重新键入它。
  // 译者注：意思就是前面通过的关卡，可以通过把结果写入到文件，来避免重复输入。
  else if (argc == 2) {
    if (!(infile = fopen(argv[1], "r"))) {
      printf("%s: Error: Couldn't open %s\n", argv[0], argv[1]);
      exit(8);
    }
  }

  /* You can't call the bomb with more than 1 command line argument. */
  // 你不能用一个以上的命令行参数调用炸弹。只能最多指定一个文件路径作为参数
  else {
    printf("Usage: %s [<input_file>]\n", argv[0]);
    exit(8);
  }

  /* Do all sorts of secret stuff that makes the bomb harder to defuse. */
  // 做各种秘密的事情，让炸弹更难拆除。
  initialize_bomb();

  printf("Welcome to my fiendish little bomb. You have 6 phases with\n");
  printf("which to blow yourself up. Have a nice day!\n");

  /* Hmm...  Six phases must be more secure than one phase! */
  // 六个阶段必须比一个阶段更安全！（暗示至少有6个阶段）
  input = read_line(); /* Get input 获取输入      */
  phase_1(input);      /* Run the phase   运行     */
  phase_defused();     /* Drat!  They figured it out! 他们做到了
                        * Let me know how they did it. 让我知道他们是怎么做到的*/
  printf("Phase 1 defused. How about the next one?\n");

  /* The second phase is harder.  No one will ever figure out
   * how to defuse this... */
  // 第二阶段更难。没有人会想到办法化解这个（难题）。。
  input = read_line();
  phase_2(input);
  phase_defused();
  printf("That's number 2.  Keep going!\n");

  /* I guess this is too easy so far.  Some more complex code will
   * confuse people. */
  // 到目前为止，我想这太容易了。一些更复杂的代码会让人感到困惑。
  input = read_line();
  phase_3(input);
  phase_defused();
  printf("Halfway there!\n");

  /* Oh yeah?  Well, how good is your math?  Try on this saucy problem! */
  // 哦，是吗？你的数学有多好？试试这个恶心的题目！
  input = read_line();
  phase_4(input);
  phase_defused();
  printf("So you got that one.  Try this one.\n");

  /* Round and 'round in memory we go, where we stop, the bomb blows! */
  // 在记忆中，我们一圈又一圈地走，停在哪里，炸弹就爆炸！（循环？）
  input = read_line();
  phase_5(input);
  phase_defused();
  printf("Good work!  On to the next...\n");

  /* This phase will never be used, since no one will get past the
   * earlier ones.  But just in case, make this one extra hard. */
  // 这一阶段将永远不会被使用，因为没有人会通过之前的阶段。
  // 但以防万一，我让这件事变得格外艰难。
  input = read_line();
  phase_6(input);
  phase_defused();

  /* Wow, they got it!  But isn't something... missing?  Perhaps
   * something they overlooked?  Mua ha ha ha ha! */
  // 哇，他们成功了！但是，遗失的。。。？
  // 也许他们忽略了什么？哈————哈，哈！
  return 0;
}
