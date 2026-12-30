// FUN_009a0946 at 009a0946

void __thiscall FUN_009a0946(int param_1,char param_2)

{
  FUN_005430c2(*(undefined4 *)(param_1 + 0x1c));
  FUN_005430c2(*(undefined4 *)(param_1 + 0x18));
  if (param_2 == '\x01') {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x14) = 0;
  }
  return;
}

