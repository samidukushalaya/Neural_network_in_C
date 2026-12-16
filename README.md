# Simple Neural Network in C

A beginner-friendly neural network implemented in C that learns **AND** and **OR** logic gates.

## Features

- Implements a single-layer neural network.
- Learns AND and OR logic gates.
- Uses the sigmoid activation function.
- Implements forward propagation and gradient descent.
- Written in C without external machine learning libraries.

## Logic Gates

### AND Gate                     

| A | B | Output |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

### OR Gate

| A | B | Output |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

### NOT Gate

| A | Output |
|---|---|
| 0 | 1 |
| 1 | 0 |


## Requirements

- GCC compiler
- Make
- Any C code editor

## Compile

```bash
make
```

## Run

```bash
./and
./or
```

## Clean

```bash
make clean
```

## Learning Purpose

This project is created to understand the basics of neural networks, including neurons, weights, bias, activation functions, and training.

