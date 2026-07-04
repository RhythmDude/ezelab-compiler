## Ezelab compiler
###### (Actually a Ezelab > C > compiler pipeline)

The CLI tool for compiling Ezelab programming language scripts.

### Building
1. Be on linux and clone this repo
2. Have GCC installed.
3. Change the GCC variable in the Makefile to match what you have in PATH, and customize the build directory (BDIR) if needed (Not recommended to change)
4. Ensure your in the root directory of the repo
5. run: "make"
6. The compiled C files will be in the build directory (BDIR). Since they're, by default, in bin, you dont need to add the programs to path.

### Usage
Command name is simply 'ezelab'.
Flags:
    -h, --help: Print a helpful screen showing flags. <br>
    -c, --compile filename result-object: Compile an Ezelab script with the name of filename in the working directory, and output it to the resulting object file. E.G: ezelab -c script.ezlb ~/scripts/script.o