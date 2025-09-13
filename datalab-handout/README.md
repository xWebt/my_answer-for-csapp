***********************
The CS:APP Data Lab
Directions to Students
CS:APP 数据实验室学生指导
***********************

Your goal is to modify your copy of bits.c so that it passes all the tests in btest without violating any of the coding guidelines.
你的目标是修改你自己的 bits.c 文件，使其通过 btest 中的所有测试，同时不违反任何编码规范。

文件列表
Makefile - Makes btest, fshow, and ishow
Makefile - 用于生成 btest、fshow 和 ishow

README - This file
README - 本文件

bits.c - The file you will be modifying and handing in
bits.c - 你需要修改并提交的文件

bits.h - Header file
bits.h - 头文件

btest.c - The main btest program
btest.c - btest 的主程序

btest.h - Used to build btest
btest.h - 用于构建 btest

decl.c - Used to build btest
decl.c - 用于构建 btest

tests.c - Used to build btest
tests.c - 用于构建 btest

tests-header.c - Used to build btest
tests-header.c - 用于构建 btest

dlc - Rule checking compiler binary (data lab compiler)*
dlc* - 用于检查规则的编译器二进制文件（数据实验室编译器）

driver.pl - Driver program that uses btest and dlc to autograde bits.c*
driver.pl* - 使用 btest 和 dlc 对 bits.c 进行自动评分的驱动程序

Driverhdrs.pm - Header file for optional "Beat the Prof" contest
Driverhdrs.pm - 用于可选的 "超越教授" 比赛的头文件

fshow.c - Utility for examining floating-point representations
fshow.c - 用于查看浮点数表示的工具

ishow.c - Utility for examining integer representations
ishow.c - 用于查看整数表示的工具

修改 bits.c 并使用 dlc 检查代码合规性
IMPORTANT: Carefully read the instructions in the bits.c file before you start. These give the coding rules that you will need to follow if you want full credit.
重要：在开始之前，请仔细阅读 bits.c 文件中的说明。这些说明给出了你需要遵循的编码规范，只有遵守这些规范才能获得满分。

Use the dlc compiler (./dlc) to automatically check your version of bits.c for compliance with the coding guidelines:
使用 dlc 编译器（./dlc）自动检查你版本的 bits.c 文件是否符合编码规范：
unix> ./dlc bits.c

dlc returns silently if there are no problems with your code. Otherwise it prints messages that flag any problems. Running dlc with the -e switch: 如果代码没有问题，dlc 会静默返回。否则，它会打印出标记问题的消息。使用 -e 选项运行 dlc：
unix> ./dlc -e bits.c

causes dlc to print counts of the number of operators used by each function.
这会导致 dlc 打印出每个函数使用的操作符数量。

Once you have a legal solution, you can test it for correctness using the ./btest program.
一旦你有了合法的解决方案，你可以使用 ./btest 程序测试其正确性。

使用 btest 进行测试
The Makefile in this directory compiles your version of bits.c with additional code to create a program (or test harness) named btest.
此目录中的 Makefile 会编译你版本的 bits.c，并加入额外的代码生成一个名为 btest 的程序（或测试工具）。

To compile and run the btest program, type: 
要编译并运行 btest 程序，请输入：
unix> make btest
unix> ./btest [optional cmd line args]

You will need to recompile btest each time you change your bits.c program. When moving from one platform to another, you will want to get rid of the old version of btest and generate a new one. Use the commands: 
每次你修改 bits.c 程序时，都需要重新编译 btest。当从一个平台迁移到另一个平台时，你需要删除旧版本的 btest 并生成新版本。使用以下命令：
unix> make clean
unix> make btest


Btest tests your code for correctness by running millions of test cases on each function. It tests wide swaths around well known corner cases such as Tmin and zero for integer puzzles, and zero, inf, and the boundary between denormalized and normalized numbers for floating point puzzles.
btest 通过对每个函数运行数百万个测试用例来测试你的代码的正确性。它测试了一些广为人知的边界情况，如整数问题中的 Tmin 和零，以及浮点问题中的零、无穷大、非标准化与标准化数之间的边界。

When btest detects an error in one of your functions, it prints out the test that failed, the incorrect result, and the expected result, and then terminates the testing for that function.
当 btest 检测到你函数中的错误时，它会打印出失败的测试、错误的结果和期望的结果，然后终止该函数的测试。

Here are the command line options for btest: 以下是 btest 的命令行选项：
unix> ./btest -h

Usage: ./btest [-hg] [-r <n>] [-f <name> [-1|-2|-3 <val>]*] [-T <time limit>]
  -1 <val>  Specify first function argument
  -2 <val>  Specify second function argument
  -3 <val>  Specify third function argument
  -f <name> Test only the named function
  -g        Format output for autograding with no error messages
  -h        Print this message
  -r <n>    Give uniform weight of n for all problems
  -T <lim>  Set timeout limit to lim
Examples: 示例：

Test all functions for correctness and print out error messages:
测试所有函数的正确性并打印出错误信息：
unix> ./btest

Test all functions in a compact form with no error messages:
以简洁的形式测试所有函数并不打印错误信息：
unix> ./btest -g

Test function foo for correctness:
测试函数 foo 的正确性：
unix> ./btest -f foo

Test function foo for correctness with specific arguments:
使用特定参数测试函数 foo 的正确性：
unix> ./btest -f foo -1 27 -2 0xf

Btest does not check your code for compliance with the coding guidelines. Use dlc to do that.
btest 不会检查你的代码是否符合编码规范。使用 dlc 来做这项工作。

辅助程序
We have included the ishow and fshow programs to help you decipher integer and floating point representations respectively. Each takes a single decimal or hex number as an argument. To build them type: 我们已包含 ishow 和 fshow 程序，分别帮助你解读整数和浮点数表示。每个程序接受一个十进制或十六进制数字作为参数。要编译它们，请输入：
unix> make

Example usages: 示例用法：

./ishow 0x27
Hex = 0x00000027, Signed = 39, Unsigned = 39

./ishow 27
Hex = 0x0000001b, Signed = 27, Unsigned = 27

./fshow 0x15213243
Floating point value 3.255334057e-26  
Bit Representation 0x15213243, sign = 0, exponent = 0x2a, fraction = 0x213243  
Normalized.  +1.2593463659 X 2^(-85)

./fshow 15213243
Floating point value 2.131829405e-38  
Bit Representation 0x00e822bb, sign = 0, exponent = 0x01, fraction = 0x6822bb  
Normalized.  +1.8135598898 X 2^(-126)
