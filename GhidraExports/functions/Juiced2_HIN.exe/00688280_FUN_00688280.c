// FUN_00688280 at 00688280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00688280(int param_1)

{
  int iVar1;
  
  _DAT_007a1018 = _DAT_007a1018 + -1;
  FUN_00683d00();
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x18) = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
    return;
  }
  return;
}

