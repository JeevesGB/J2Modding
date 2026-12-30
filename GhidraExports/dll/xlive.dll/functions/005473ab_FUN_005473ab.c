// FUN_005473ab at 005473ab

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005473ab(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_005472f6();
  if (iVar2 == 0xee) {
    iVar2 = 0xfe;
  }
  iVar3 = FUN_0054522c(0x25000000,param_2);
  if (iVar3 < 0) {
    _DAT_00a6f95c = _DAT_00a6f95c | 1;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      iVar1 = *param_2;
      *(undefined4 *)(iVar1 + 8) = *param_1;
      iVar3 = 0;
      *(undefined4 *)(iVar1 + 0xc) = param_1[1];
    }
    FUN_00545056(*param_2,iVar2);
  }
  return iVar3;
}

