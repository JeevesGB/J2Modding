// FUN_00999006 at 00999006

void __thiscall FUN_00999006(int param_1,short param_2)

{
  if (*(short *)(param_1 + 0x14) != param_2) {
    *(short *)(param_1 + 0x14) = param_2;
    *(undefined1 *)(param_1 + 0xac) = 1;
  }
  return;
}

