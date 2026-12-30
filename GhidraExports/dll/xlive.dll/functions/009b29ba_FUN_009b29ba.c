// FUN_009b29ba at 009b29ba

void __thiscall FUN_009b29ba(int param_1,int param_2,int param_3)

{
  if (((*(byte *)(param_1 + 0x38) & 2) != 0) &&
     ((uint)((param_2 - *(int *)(param_1 + 0x34)) + param_3) < 0x80000000)) {
    return;
  }
  FUN_009b7ea6();
  return;
}

