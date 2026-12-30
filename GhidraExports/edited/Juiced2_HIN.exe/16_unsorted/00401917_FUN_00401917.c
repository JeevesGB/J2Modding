// FUN_00401917 at 00401917

void FUN_00401917(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  (**(code **)(*(int *)param_1[0x5c] + 0x34))();
  puVar5 = param_1;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  puVar5 = param_1 + 0x41;
  for (iVar4 = 0x17; iVar1 = DAT_007a08e8, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0xffffffff;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x18) + 0x38) =
       *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0xa8);
  (**(code **)(**(int **)(iVar1 + 0x18) + 4))(&DAT_00716c20,param_1[0x5c],0);
  iVar4 = 0x13;
  puVar5 = param_1;
  do {
    uVar2 = FUN_00595360(*(char **)(((int)&PTR_DAT_007786c0 - (int)param_1) + (int)puVar5));
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  uVar2 = 0;
  puVar5 = param_1 + 0x41;
  do {
    uVar3 = FUN_005953f0(*(char **)((int)&PTR_s_AXIS1_X_007787c8 + uVar2));
    uVar2 = uVar2 + 4;
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
  } while (uVar2 < 0x15);
  return;
}

