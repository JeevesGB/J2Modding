// FUN_008a6bdf at 008a6bdf

void __thiscall FUN_008a6bdf(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_009c6ae0();
  *(int *)(param_1 + 0x2c) = iVar1;
  if (-1 < (int)((-(uint)(iVar1 != 0) & 0x7ff8fff2) + 0x8007000e)) {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
  }
  return;
}

