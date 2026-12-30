// FUN_00967bf0 at 00967bf0

int FUN_00967bf0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  *param_3 = 0;
  iVar1 = FUN_00967ad4(&local_8,param_1,param_2,0);
  if (-1 < iVar1) {
    uVar2 = FUN_0096d95b(local_8);
    *param_3 = uVar2;
    FUN_00936e40(local_8);
  }
  return iVar1;
}

