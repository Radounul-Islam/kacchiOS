# 🍚 kacchiOS

**A minimal, educational bare-metal operating system built to explore fundamental operating system concepts.**

[![License](https://img.shields.io/badge/license-MIT-blue.svg)](LICENSE)
[![Platform](https://img.shields.io/badge/platform-x86-lightgrey.svg)]()
[![Language](https://img.shields.io/badge/language-C%20%7C%20Assembly-orange.svg)]()

## 📖 Overview

**kacchiOS** is a minimal bare-metal operating system developed for educational purposes as part of the CSE 3202 Operating Systems project at Rajshahi University of Engineering & Technology (RUET).

Originally provided as a basic operating system foundation, the project has been extended to implement several fundamental OS components, including memory management, process management, CPU scheduling, clock interrupts, and inter-process communication.

The primary goal is to provide students with hands-on experience in understanding how an operating system manages memory, executes processes, handles interrupts, and coordinates multiple processes.

The project is written primarily in C, with x86 assembly for low-level operations such as booting, interrupt handling, and context switching.

## ✨ Features

### 1. Bootloader and Kernel

- **Multiboot-compliant bootloader** – Supports booting through GRUB and QEMU.
- **Kernel initialization** – Initializes essential kernel components and prepares the system for execution.
- **Null process** – Provides the initial process and an interactive serial-based interface.

### 2. Memory Management

- **Dynamic memory allocation** – Allocates memory from the kernel heap using a free-list-based memory manager.
- **Memory alignment** – Ensures allocations satisfy the required alignment constraints.
- **Memory deallocation** – Returns allocated memory blocks to the free list.
- **Free-block coalescing** – Merges adjacent free memory blocks to reduce fragmentation.
- **Stack allocation** – Provides stack memory allocation and deallocation for processes.
- **Memory statistics** – Provides information about available free memory and heap size.

### 3. Process Management

- **Process creation** – Creates processes with their own stacks and execution contexts.
- **Process termination** – Supports terminating processes and releasing their allocated resources.
- **Process table** – Maintains process information and tracks process states.
- **Context switching** – Switches CPU execution between processes using x86 assembly.
- **Process suspension and resumption** – Supports managing process execution states.

### 4. CPU Scheduling

- **Priority-based scheduling** – Selects ready processes according to their priorities.
- **Ready queue** – Maintains processes waiting for CPU execution.
- **Preemptive scheduling** – Uses timer interrupts to support CPU preemption.
- **Configurable time quantum** – Controls how long a process can execute before scheduling decisions are made.

### 5. Clock and Interrupt Handling

- **PIT initialization** – Configures the Programmable Interval Timer.
- **IRQ0 interrupt handling** – Handles periodic timer interrupts.
- **System tick counter** – Maintains the kernel clock ticks.
- **Timer-driven scheduling** – Supports scheduling decisions based on clock interrupts.

### 6. Inter-Process Communication (IPC)

- **Message passing** – Allows processes to communicate with one another.
- **Blocking receive** – Allows a process to wait until a message becomes available.
- **One-message IPC** – Implements a simple message-passing mechanism between processes.

### 7. Additional Components

- **Serial I/O driver (COM1)** – Provides communication through the serial port.
- **String utilities** – Implements basic string manipulation functions.
- **Process testing utilities** – Provides tests for process management, scheduling, and IPC.
- **Memory testing** – Validates allocation, deallocation, coalescing, and stack management.

## 🚀 Quick Start

### Prerequisites

The project requires a C compiler with 32-bit compilation support, GNU Make, and QEMU.

**Ubuntu/Debian:**

```bash
sudo apt-get update
sudo apt-get install build-essential qemu-system-x86 gcc-multilib
```

**Arch Linux:**

```bash
sudo pacman -S base-devel qemu gcc-multilib
```

### Clone the Repository

```bash
git clone https://github.com/zayedcodes/kacchiOS.git
cd kacchiOS
```

### Build the Operating System

```bash
make clean
make
```

### Run in QEMU

```bash
make run
```

The operating system will boot inside QEMU, and its kernel output will be available through the serial console.

## 🧪 Testing

kacchiOS includes testing utilities for validating its core operating system components.

The tests cover:

| Component | Testing Scope |
|---|---|
| Memory Manager | Allocation, deallocation, alignment, double-free prevention, coalescing, and stack management |
| Process Manager | Process creation, termination, and lifecycle management |
| Scheduler | Ready queue operations, priority-based scheduling, and context switching |
| IPC | Message sending and blocking receive |
| Clock | Timer initialization and periodic interrupt handling |

The testing routines are integrated into the kernel and can be executed through the available kernel testing interface.

## 📁 Project Structure

```text
kacchiOS/
│
├── src/
│   ├── boot.S          # Bootloader entry point
│   ├── kernel.c        # Main kernel and null process
│   │
│   ├── Kacchi.h        # Common kernel definitions
│   │
│   ├── memory.c        # Memory manager implementation
│   ├── memory.h        # Memory manager interface
│   │
│   ├── process.c       # Process management implementation
│   ├── process.h       # Process structures and API
│   │
│   ├── scheduler.c     # CPU scheduler implementation
│   ├── scheduler.h     # Scheduler interface
│   │
│   ├── clock.c         # PIT initialization and clock handler
│   ├── clock.h         # Clock interface
│   │
│   ├── irq.S           # Timer interrupt entry stub
│   ├── ctxsw.S         # x86 context switching
│   │
│   ├── proc_test.c     # Process, scheduler, and IPC tests
│   ├── proc_test.h     # Process testing interface
│   │
│   ├── serial.c        # Serial port driver
│   ├── serial.h        # Serial driver interface
│   │
│   ├── string.c        # String utility implementation
│   ├── string.h        # String utility interface
│   │
│   ├── types.h         # Basic type definitions
│   ├── io.h            # I/O port operations
|   ├── link.ld         # Linker script 
│
├── Makefile            # Build configuration
├── LICENSE             # MIT License
└── README.md           # Project documentation
```

## 🛠️ Build System

The project uses a Makefile to automate compilation, linking, and execution.

### Available Makefile Targets

| Command | Description |
|---|---|
| `make` or `make all` | Compiles and builds the kernel |
| `make run` | Runs kacchiOS in QEMU with serial output |
| `make run-vga` | Runs QEMU with VGA output |
| `make debug` | Starts QEMU in debugging mode |
| `make clean` | Removes generated build artifacts |

## 🔮 Future Extensions

Although kacchiOS implements several fundamental operating system components, it can be extended further with:

- Virtual memory management and paging.
- System calls and user/kernel privilege separation.
- Keyboard input and device drivers.
- File system implementation.
- Persistent storage support.
- Advanced process synchronization mechanisms.
- More sophisticated scheduling algorithms.

These extensions can provide opportunities for further experimentation and learning in operating system development.

## 📚 Learning Resources

### Recommended Reading

- [XINU Operating System](https://xinu.cs.purdue.edu/) – An educational operating system that inspired several concepts in kacchiOS.
- [OSDev Wiki](https://wiki.osdev.org/) – A comprehensive resource for operating system development.
- [The Little OS Book](https://littleosbook.github.io/) – A practical introduction to building an operating system.
- [Operating Systems: Three Easy Pieces](https://pages.cs.wisc.edu/~remzi/OSTEP/) – A textbook covering fundamental OS concepts.

### Related Topics

- Operating System Architecture
- x86 Assembly Language
- Memory Management
- Process Management
- CPU Scheduling
- Context Switching
- Interrupt Handling
- Inter-Process Communication

## 🤝 Contributing

Contributions and improvements are welcome.

### Guidelines

1. Keep the implementation simple and educational.
2. Follow the existing coding style.
3. Document complex operations and important design decisions.
4. Test modifications in QEMU before submitting changes.
5. Keep the implementation modular and maintainable.

## 📄 License

This project is licensed under the MIT License. See the [LICENSE](LICENSE) file for details.

## 👨‍🏫 About the Project

kacchiOS was originally provided as a starter operating system project and subsequently extended as part of the **CSE 3202 Operating Systems course project at RUET**.

The extended implementation focuses on understanding and demonstrating the internal workings of an operating system through practical implementation of memory management, process management, scheduling, interrupt handling, and inter-process communication.

The project is intended primarily as a learning resource and a foundation for further experimentation with operating system development.

## 🙏 Acknowledgments

- Inspired by the [XINU Operating System](https://xinu.cs.purdue.edu/).
- Reference materials from the [OSDev community](https://wiki.osdev.org/).
- Acknowledgment to the original kacchiOS project and its contributors.
- Thanks to everyone who contributed to extending and improving the project.

---

**Repository:** [github.com/zayedcodes/kacchiOS](https://github.com/zayedcodes/kacchiOS)