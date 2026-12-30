// FUN_009ba5e3 at 009ba5e3

void __thiscall FUN_009ba5e3(int param_1,undefined4 param_2)

{
  FUN_009b8872(param_1,*(byte *)(param_1 + 0x42) >> 4 & 1);
  if (*(char *)(param_1 + 0x40) == '\0') {
    FUN_009b820f(param_1);
  }
  else {
    *(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) | 1;
    *(char *)(param_1 + 0x41) = *(char *)(param_1 + 0x40);
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = param_2;
    FUN_009b8476(param_1);
  }
  return;
}

