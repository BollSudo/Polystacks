
BUILD_DIR = build
EXECUTABLE = $(BUILD_DIR)/MyGame

.PHONY: all configure build run clean rebuild

# Default command
all: build

# Configure CMake
configure:
	cmake -S . -B $(BUILD_DIR) -DCMAKE_BUILD_TYPE=Debug

# Compile the project
build:
	cmake --build $(BUILD_DIR)

# Configure and compile
setup: configure build

# Run the game
run: 
	./$(EXECUTABLE)

# Remove build files
clean:
	rm -rf $(BUILD_DIR)

# Clean and rebuild
rebuild: clean setup
