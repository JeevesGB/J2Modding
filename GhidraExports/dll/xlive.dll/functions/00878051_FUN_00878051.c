// FUN_00878051 at 00878051

undefined4 __thiscall FUN_00878051(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00875ebc();
  if ((param_2 != 0) && (param_2 == *(int *)(param_1 + 0x78))) {
    *(undefined4 *)(iVar1 + 0x78) = 0;
    *(undefined4 *)(iVar1 + 0x74) = 1;
  }
  return 0;
}

