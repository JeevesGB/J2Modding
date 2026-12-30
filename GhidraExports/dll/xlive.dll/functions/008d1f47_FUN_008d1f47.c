// FUN_008d1f47 at 008d1f47

uint __fastcall FUN_008d1f47(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (**(code **)*DAT_00ab5508)();
  if (-1 < (int)uVar1) {
    iVar2 = (**(code **)(*DAT_00ab5508 + 0x1c))();
    if (iVar2 != 0) {
      uVar1 = (**(code **)(*DAT_00ab5508 + 8))();
    }
    if (-1 < (int)uVar1) {
      uVar1 = 0;
    }
  }
  *param_1 = *param_1 | 0x800;
  param_1[0xa7] = uVar1;
  return uVar1;
}

