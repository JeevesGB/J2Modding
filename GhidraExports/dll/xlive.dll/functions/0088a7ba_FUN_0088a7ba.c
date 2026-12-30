// FUN_0088a7ba at 0088a7ba

void __fastcall FUN_0088a7ba(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x32e4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    *(int *)(param_1 + 0x32e4) = iVar1;
    FUN_00880b60(*(undefined4 *)(param_1 + 0x30f0 + iVar1 * 4),0);
  }
  return;
}

