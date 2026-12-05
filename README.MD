# Libasm Development Environment

A Docker-based development environment for the 42 Libasm
project, using NASM and Linux x86-64 assembly.

## Project structure

```text
42-libasm/
├── docker-compose.yaml
├── .gitignore
├── README.MD
└── workspace/
    └── libasm/
        ├── src/
        ├── includes/
        ├── tests/
        ├── Makefile
        ├── .gitignore
        └── README.md
```

## Requirements

- Docker
- Docker Compose

## Development environment

Start the container:

```bash
docker compose up -d
```

Access the container:

```bash
docker compose exec libasm bash
```

Navigate to the project directory:

```bash
cd /workspace/libasm
```

## Build and test

```bash
make
make run
```

## Stop the environment

```bash
docker compose down
```

## Project documentation

For implementation details, mandatory functions, compilation
rules, and testing, refer to the
[Libasm project README](workspace/libasm/README.md).