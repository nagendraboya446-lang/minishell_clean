# Matrix Mini Shell (msh)

## 👨‍💻 Author
**Name:** Boya Nagendra

## 🔗 GitHub Repository
[https://github.com/nagendraboya446-lang/minishell_clean](https://github.com/nagendraboya446-lang/minishell_clean)

## 📌 Project Description

Matrix Mini Shell (msh) is a simple UNIX-based command-line interpreter developed using the C programming language on Linux.

It provides an interactive command prompt that allows users to execute Linux commands, manage processes, run commands in the background, and connect multiple commands using pipes.

This project demonstrates important Linux system programming concepts such as process creation, inter-process communication, signal handling, and job control.

## ✨ Features

- Interactive shell prompt (`msh>`).
- Customizable prompt using `PS1=`.
- Execution of external Linux commands.
- Built-in command support:
  - `echo` – Display text.
  - `pwd` – Display current working directory.
  - `cd` – Change directory.
  - `clear` – Clear terminal screen.
  - `exit` – Exit the shell.
- Special variable support:
  - `$?` – Previous command exit status.
  - `$$` – Shell process ID.
  - `$SHELL` – Shell executable path.
- Foreground process execution.
- Background process execution using `&`.
- Job management using `jobs`, `bg`, and `fg`.
- Pipeline execution using the `|` operator.
- Signal handling for `Ctrl+C` and `Ctrl+Z`.
- Child process monitoring using `SIGCHLD`.

## 🛠️ Technologies Used

- Programming Language: C
- Operating System: Linux
- Compiler: GCC
- System Calls: `fork()`, `execvp()`, `waitpid()`, `pipe()`, `dup2()`
- Concepts: Process Management, Signals, Pipes, Job Control, IPC.

## 📂 Project Structure

```text
minishell_clean/
│
├── main.c
├── shell.c
├── shell.h
├── input.c
├── input.h
├── commands.c
├── commands.h
├── execute.c
├── execute.h
├── jobs.c
├── jobs.h
└── README.md
```

## ⚙️ Compilation and Execution

**Step 1: Clone the repository**

```bash
git clone https://github.com/nagendraboya446