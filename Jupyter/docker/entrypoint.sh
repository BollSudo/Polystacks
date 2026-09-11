#!/bin/bash

set -e

if [ -f pyproject.toml ]; then
    echo "Existing uv project found."
    uv sync
else
    echo "No pyproject.toml found. Creating uv project for data science..."
    uv init --name modules
    uv add jupyterlab numpy pandas matplotlib seaborn
fi

exec "$@"