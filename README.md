<img src="icon.svg" width="96" alt="">

# LiteStep modules

To make an older LiteStep installer download from here, replace the `*NetLoadModuleSite` lines in its `step.rc` with these:

```
*NetLoadModuleSite "https://relit-ls.github.io/modules/" ".zip" order 1
*NetLoadModuleSite "https://raw.githubusercontent.com/relit-ls/modules/HEAD/" ".zip" order 2
```

- `64bit/`: modules for 64-bit LiteStep. The rest are 32-bit.
- `source/`: their source code.

The modules belong to their authors. Each zip has its own documentation and terms.
