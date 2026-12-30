// FUN_00842465 at 00842465

uint __fastcall FUN_00842465(int param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x34) = 1000;
  *(undefined1 *)(param_1 + 0x36) = 0;
  uVar1 = FUN_0084274e(param_1);
  return uVar1 & (-1 < (int)uVar1) - 1;
}

