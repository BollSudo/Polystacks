FROM python:3.14-slim
RUN apt-get update \
    && apt-get install -y --no-install-recommends curl \
    && rm -rf /var/lib/apt/lists/*
COPY --from=ghcr.io/astral-sh/uv:latest /uv /uvx /bin/
COPY entrypoint.sh /entrypoint.sh
RUN chmod +x /entrypoint.sh
RUN echo 'export PATH="/root/.local/bin:/opt/uv-venv/bin:$PATH"' > /etc/profile.d/uv.sh
WORKDIR /jupyter
EXPOSE 8888
ENV PATH=/root/.local/bin:$PATH
ENTRYPOINT ["/entrypoint.sh"]
CMD ["uv", "run", "jupyter", "lab", "--ip=0.0.0.0", "--port=8888", "--no-browser", "--allow-root", "--ServerApp.root_dir=/jupyter/src/"]