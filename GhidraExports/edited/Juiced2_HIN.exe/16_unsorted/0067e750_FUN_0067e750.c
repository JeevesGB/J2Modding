// FUN_0067e750 at 0067e750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067e750(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  if ((*(int *)(DAT_007af28c + 0x44) == 0) && (DAT_007a0fc8 != 0)) {
    FUN_005da770(DAT_007a0fc8,0);
    FUN_005d7840(extraout_ECX,(undefined4 *)(param_1 + 0x70));
    iVar1 = DAT_007d472c;
    FUN_0067e6c0();
    FUN_005f48e0(param_3,iVar1,param_2);
    _DAT_0079ef84 = _DAT_0079ef84 + 1;
    DAT_007a0e14 = 0;
  }
  return;
}

