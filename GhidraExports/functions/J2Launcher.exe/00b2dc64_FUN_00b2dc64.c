// FUN_00b2dc64 at 00b2dc64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_00b2dc64(CRegKey *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (*_DAT_10011010)(param_2,param_3,0,param_4,&local_8);
  if (local_c == 0) {
    local_c = ATL::CRegKey::Close(param_1);
    *(undefined4 *)param_1 = local_8;
  }
  return local_c;
}

