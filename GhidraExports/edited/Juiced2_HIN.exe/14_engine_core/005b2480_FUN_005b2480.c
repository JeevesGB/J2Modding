// FUN_005b2480 at 005b2480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b2480(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int extraout_ECX;
  
  _DAT_0079c3a0 = param_3;
  _DAT_0079c39c = 0x3dcccccd;
  DAT_0079c398 = 0x3f800000;
  DAT_0079c394 = 0x3f800000;
  (**(code **)(*(int *)*param_2 + 0x14))(param_1 + 1,0x600);
  do {
    FUN_00604540();
  } while (extraout_ECX != 1);
  iVar1 = *param_1;
  piVar2 = FUN_00571db0();
  iVar3 = FUN_00401063(0x70,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005cd910(param_2);
  }
  *param_1 = iVar3;
  if (iVar1 != 0) {
    if (*(uint **)(iVar1 + 0x68) != (uint *)0x0) {
      FUN_0066f0e0(*(uint **)(iVar1 + 0x68));
    }
    if (*(int *)(iVar1 + 0x6c) != 0) {
      FUN_0056e3b0(*(int *)(iVar1 + 0x6c));
    }
    FUN_005cebf0((int *)(iVar1 + 0x44));
    FUN_005cebf0((int *)(iVar1 + 0x20));
    FUN_0056e3b0(iVar1);
  }
  _DAT_0079c3a0 = 0;
  if (param_1 != (int *)0x0) {
    param_1[0x1bd] = *(int *)(param_1[0x16] + 0x428);
    param_1[0x1be] = *(int *)(param_1[0x16] + 0x42c);
    param_1[0x1bf] = *(int *)(param_1[0x16] + 0x424);
    param_1[0x1c0] = *(int *)(param_1[0x16] + 0x430);
  }
  return;
}

