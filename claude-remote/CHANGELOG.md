# Changelog

## 0.3.2

- claude.ai/code and the Claude apps show this machine as `ha-claude-remote`, not `ee6d0bce-claude-remote`.

## 0.3.1

- Claude Code 2.1.332 (was 2.1.311).

## 0.3.0

- `repositories` is optional. With an empty list nothing is cloned, the repository server does not run, and only the `vault_dir` server starts. `claude-setup` and the login watch work with either server alone.

## 0.2.0

- `vault_dir` option: a second Remote Control server in a folder under `/share` (an Obsidian vault kept in sync by the Syncthing app). `/share` is mapped read-write; `claude-setup` trusts the vault once.

## 0.1.0

- First version: Claude Code 2.1.311 Remote Control server, ingress terminal, read-only `/config`, repo clones, HA MCP, Notification webhook, login watch.
