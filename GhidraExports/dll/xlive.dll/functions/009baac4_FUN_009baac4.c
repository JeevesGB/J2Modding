// FUN_009baac4 at 009baac4

void __fastcall FUN_009baac4(int param_1)

{
  if (*(char *)(param_1 + 0x41) == '\0') {
    *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) & 0xfe;
    if (*(char *)(param_1 + 0x40) == '\0') {
      FUN_009b820f(param_1);
    }
    else {
      FUN_009b8250(param_1);
    }
  }
  return;
}

