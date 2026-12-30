// FUN_005ea300 at 005ea300

undefined4 *
FUN_005ea300(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  bool bVar9;
  uint uVar10;
  byte *pbVar11;
  
  FUN_0056ef40();
  *param_1 = fontLoaderJob::vftable;
  param_1[4] = param_6;
  param_1[7] = 0;
  iVar6 = *param_3;
  param_1[8] = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + 4));
  }
  param_1[9] = param_4;
  puVar5 = param_1 + 10;
  for (iVar6 = 0x100; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  InterlockedIncrement((LONG *)(param_1[4] + 4));
  pbVar11 = &DAT_00000004;
  (**(code **)(*(int *)*param_2 + 0x14))(param_1 + 5);
  (**(code **)(*(int *)*param_2 + 0x14))(param_1 + 6,4);
  puVar5 = param_1 + 10;
  for (iVar6 = 0x100; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = *param_5;
    param_5 = param_5 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(param_1[6] * param_1[5] * 4,0x10,0,0,piVar1);
  bVar9 = DAT_007a0be0 == 0;
  param_1[7] = uVar2;
  if (bVar9) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  pbVar4 = (byte *)FUN_0056e300(param_1[6] * param_1[5],0x10,0,0,(undefined4 *)(puVar3 + 8));
  (**(code **)(*(int *)*param_2 + 0x14))(pbVar4,param_1[6] * param_1[5]);
  puVar8 = (undefined1 *)param_1[7];
  uVar10 = 0;
  pbVar7 = pbVar4;
  if (param_1[6] * param_1[5] != 0) {
    do {
      puVar5 = param_1 + *pbVar4 + 10;
      puVar8[3] = *(undefined1 *)((int)puVar5 + 3);
      puVar8[2] = *(undefined1 *)((int)puVar5 + 2);
      puVar8[1] = *(undefined1 *)((int)puVar5 + 1);
      *puVar8 = *(undefined1 *)puVar5;
      uVar10 = uVar10 + 1;
      puVar8 = puVar8 + 4;
      pbVar4 = pbVar4 + 1;
      pbVar7 = pbVar11;
    } while (uVar10 < (uint)(param_1[6] * param_1[5]));
  }
  bVar9 = DAT_007a0b9c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (pbVar7 == (byte *)0x0) {
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
      return param_1;
    }
  }
  else {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar5 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar5,(int *)&stack0xffffffdc,(int)pbVar7);
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*(int *)pbVar11 + 0x30))(pbVar7);
    FUN_00574ba0();
    if (uVar10 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return param_1;
}

