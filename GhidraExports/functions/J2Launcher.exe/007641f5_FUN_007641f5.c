// FUN_007641f5 at 007641f5

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007641f5(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  uVar3 = 0;
  iVar2 = FUN_0076404a(param_2,&local_8);
  iVar1 = local_8;
  if (-1 < iVar2) {
    local_c = *(undefined4 *)(local_8 + 4);
    uVar3 = FUN_007676e5(param_3,&local_c,iVar2,param_1);
  }
  if (iVar1 != 0) {
    FUN_00769cc5(iVar1);
  }
  return uVar3;
}

