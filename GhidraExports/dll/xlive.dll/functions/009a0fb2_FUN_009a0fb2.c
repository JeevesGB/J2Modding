// FUN_009a0fb2 at 009a0fb2

void __thiscall FUN_009a0fb2(int param_1,char param_2)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_009a0d53(3);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_009a0d9d(3);
  }
  if (param_2 == '\x01') {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
  }
  return;
}

