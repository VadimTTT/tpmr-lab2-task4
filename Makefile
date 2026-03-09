CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -I./src/include
TARGET = program
SRCDIR = src
OBJDIR = obj

# Исходные файлы
SOURCES = $(wildcard $(SRCDIR)/app/*.c) \
          $(wildcard $(SRCDIR)/core/*.c) \
          $(wildcard $(SRCDIR)/io/*.c)

OBJECTS = $(SOURCES:$(SRCDIR)/%.c=$(OBJDIR)/%.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(OBJECTS) -o $(TARGET)
	@echo "✅ Build complete: $(TARGET)"

$(OBJDIR)/%.o: $(SRCDIR)/%.c | $(OBJDIR)
	$(CC) $(CFLAGS) -c $< -o $@
	@echo "🔨 Compiled: $<"

$(OBJDIR):
	mkdir -p $(OBJDIR)/app $(OBJDIR)/core $(OBJDIR)/io

run: $(TARGET)
	@echo "🚀 Running program..."
	./$(TARGET)

clean:
	rm -rf $(OBJDIR) $(TARGET)
	@echo "🧹 Clean complete"

.PHONY: all run clean