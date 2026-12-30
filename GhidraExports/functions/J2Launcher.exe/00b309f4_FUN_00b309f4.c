// FUN_00b309f4 at 00b309f4

undefined4 FUN_00b309f4(int param_1,int param_2,_GUID *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0x80004003;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
    if ((param_2 != 0) && (iVar1 = ATL::InlineIsEqualUnknown(param_3), iVar1 == 0)) {
      return 0x80040110;
    }
    local_8 = (**(code **)(param_1 + 0x20))(param_2,param_3,param_4);
  }
  return local_8;
}

