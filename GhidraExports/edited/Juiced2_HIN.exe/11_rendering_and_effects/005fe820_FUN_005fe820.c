// FUN_005fe820 at 005fe820

undefined4 * __fastcall FUN_005fe820(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  param_1[0x10e] = 1;
  param_1[0x10f] = 0;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(0xdc000,0x10,0,0,piVar1);
  *param_1 = uVar2;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(0x37000,0x10,0,0,piVar1);
  param_1[1] = uVar2;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(0x36000,0x10,0,0,piVar1);
  param_1[2] = uVar2;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(0xdc,0x10,0,0,piVar1);
  param_1[3] = uVar2;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(0xdc,0x10,0,0,piVar1);
  param_1[4] = uVar2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x10f] = 1;
  _memset(param_1 + 10,0,0x200);
  _memset(param_1 + 0x8a,0,0x200);
  *(undefined8 *)(param_1 + 0x10a) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  return param_1;
}

