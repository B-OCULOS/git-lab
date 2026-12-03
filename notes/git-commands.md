# Git Commands

## The basics
- `git init` : turn the current folder into a Git repository
- `git status` : show what changed and what is staged
- `git add <file>` : stage a file for the next commit
- `git commit -m "message"` : save a snapshot of what is staged
- `git log --oneline` : list commits, newest first
## Undoing
- `git restore <file>` : throw away edits that are not staged
- `git restore --staged <file>` : unstage a file
- `git revert HEAD` : undo the latest commit by adding a new commit