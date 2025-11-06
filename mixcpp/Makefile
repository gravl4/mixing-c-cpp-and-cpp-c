# Компиляторы
CC = gcc
CXX = g++

# Исходные файлы
C_SRC = main.c
CPP_SRC = app.cpp

# Объектные файлы
OBJS = $(C_SRC:.c=.o) $(CPP_SRC:.cpp=.o)

# Имя исполняемого файла
EXEC = program

# Флаги компиляции
CFLAGS = -Wall -Wextra -std=c11
CXXFLAGS = -Wall -Wextra -std=c++17

# Правило по умолчанию
all: $(EXEC)

# Линковка
$(EXEC): $(OBJS)
	$(CXX) $(CXXFLAGS) $^ -o $@

# Компиляция C файлов
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Компиляция C++ файлов
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Очистка
clean:
	rm -f $(EXEC) $(OBJS)
.PHONY: all clean
