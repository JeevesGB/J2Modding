// FUN_00b2dbf4 at 00b2dbf4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
FUN_00b2dbf4(CRegKey *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = (*_DAT_1001100c)(param_2,param_3,0,param_4,param_5,param_6,param_7,&local_8,&local_10);
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = local_10;
  }
  if (local_c == 0) {
    local_c = ATL::CRegKey::Close(param_1);
    *(undefined4 *)param_1 = local_8;
  }
  return local_c;
}

