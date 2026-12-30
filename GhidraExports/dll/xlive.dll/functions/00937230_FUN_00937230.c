// FUN_00937230 at 00937230

undefined4 FUN_00937230(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = FUN_0093710b(param_1);
  if (iVar1 != 0) {
    param_1 = 0;
  }
  iVar1 = FUN_009563a0(&local_8,param_1,param_2);
  if (iVar1 < 0) {
    local_8 = 0;
  }
  return local_8;
}

