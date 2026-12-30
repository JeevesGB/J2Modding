// FUN_00b85588 at 00b85588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00b85588(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = param_3;
  do {
    iVar1 = (*_DAT_1001103c)(local_c);
    iVar1 = iVar1 + 1;
    local_c = local_c + iVar1;
    local_8 = local_8 + iVar1;
  } while (iVar1 != 1);
  (*_DAT_10011018)(*param_1,param_2,0,7,param_3,local_8);
  return;
}

