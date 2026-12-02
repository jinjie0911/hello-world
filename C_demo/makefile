# 1. 定义编译器和基础选项
CC = gcc
# -g: 生成调试信息; -Wall: 开启常用警告
CFLAGS = -g -Wall

# 2. 自动查找项目中所有包含 .h 文件的目录，并自动生成 -I 参数
# 这行代码会自动把根目录(.)、GuessNum、demo_c 等全部包含进来
INCLUDE_DIRS := ./\
                ./demo_c\
#                ./GuessNum

CFLAGS += $(addprefix -I, $(INCLUDE_DIRS))

# 自动遍历当前目录下所有子目录，过滤掉build、debug、.git等无关目录
# 自动为每个目录加上 -I 前缀，生成完整的头文件参数
#INCLUDE_DIRS := $(shell find . -type d \
#    -not -path "./build/*" \
#   -not -path "./debug/*" \
#   -not -path "./.git/*" \
#   | sed 's/^/-I/')
#
# 直接使用自动生成的变量，不需要再手动新增任何路径
#CFLAGS := -Wall -std=c11 $(INCLUDE_DIRS)


# 3. 定义目标可执行文件名
TARGET = main.exe

# 4. 自动收集所有源文件 (根目录及子目录下的所有 .c 文件)
SRCS = $(wildcard *.c) $(wildcard GuessNum/*.c) $(wildcard demo_c/*.c)

# 5. 将源文件列表转换为目标文件(.o)列表
OBJS = $(SRCS:.c=.o)

# 6. 默认目标：构建可执行文件
all: $(TARGET)

# 7. 链接规则：将所有 .o 文件链接成最终的可执行文件
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

# 8. 编译规则：将每个 .c 文件单独编译成 .o 文件
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# 9. 清理规则：删除编译生成的中间文件和可执行文件
clean:
	del /Q /S *.o $(TARGET)

.PHONY: all clean