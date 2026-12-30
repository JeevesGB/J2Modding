// FUN_004010d0 at 004010d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_004010d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_130 [188];
  uint uStack_74;
  
  (**(code **)(*param_1 + 0x38))(param_1,param_2,param_3,local_130);
  if (0xffff00ff < uStack_74) {
    _DAT_004160e0 = 2;
    if ((0xffff01ff < uStack_74) && (_DAT_004160e0 = 3, 0xffff02ff < uStack_74)) {
      _DAT_004160e0 = 4;
    }
    return _DAT_004160e0;
  }
  _DAT_004160e0 = 1;
  return 1;
}

