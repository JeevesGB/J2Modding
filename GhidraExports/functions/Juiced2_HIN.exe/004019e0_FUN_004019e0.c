// FUN_004019e0 at 004019e0

void FUN_004019e0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  (**(code **)(*(int *)param_1[0x5c] + 0x34))();
  puVar3 = param_1;
  for (iVar2 = 0x41; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  puVar3 = param_1 + 0x41;
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0xffffffff;
    puVar3 = puVar3 + 1;
  }
  iVar2 = (int)&PTR_DAT_007786c0 - (int)param_1;
  param_1 = (uint *)0x13;
  do {
    uVar1 = FUN_00595360(*(char **)((int)puVar4 + iVar2));
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
    param_1 = (uint *)((int)param_1 + -1);
  } while (param_1 != (uint *)0x0);
  return;
}

