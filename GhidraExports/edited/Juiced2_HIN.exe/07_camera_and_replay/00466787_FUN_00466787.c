// FUN_00466787 at 00466787

undefined4 * FUN_00466787(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_007954bc;
  param_1[1] = 0x4001;
  *param_1 = CCarMgr::vftable;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar3;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[3] = param_1[2];
  FUN_0040c70b();
  FUN_0047f8c8(param_1 + 0x10,10);
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(100,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_0048cd58();
  }
  param_1[0xe] = uVar3;
  return param_1;
}

