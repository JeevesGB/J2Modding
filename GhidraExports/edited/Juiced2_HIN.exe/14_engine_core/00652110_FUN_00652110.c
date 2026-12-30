// FUN_00652110 at 00652110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00652110(void *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *local_48;
  int local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar5 = 0;
  puVar6 = (undefined4 *)0x0;
  DAT_007a0f6c = 0;
  _DAT_007a0f70 = 0;
  DAT_007a0f74 = 0;
  _DAT_00768b44 = 1;
  local_40 = (undefined4 *)0x0;
  local_44 = 0;
  local_3c = 0;
  if (param_2 == 0) {
    piVar4 = (int *)(*(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10) >> 5);
  }
  else {
    piVar4 = (int *)((*(int *)((int)param_1 + 0x40) - *(int *)((int)param_1 + 0x3c)) / 0x30);
  }
  FUN_004320d2();
  local_48 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    do {
      puVar3 = puVar6;
      if (puVar6 == (undefined4 *)(local_44 + iVar5 * 4)) {
        uVar2 = ((uint)(iVar5 * 3) >> 1) + 1;
        if (iVar5 == 0) {
          uVar2 = 1;
        }
        FUN_005ceab0(uVar2);
        iVar5 = local_3c;
        puVar3 = local_40;
      }
      puVar6 = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_48;
      }
      local_48 = (int *)((int)local_48 + 1);
      local_40 = puVar6;
    } while (local_48 < piVar4);
  }
  piVar4 = FUN_00571db0();
  iVar5 = FUN_0056e300(0x70,0x10,0,0,piVar4);
  if (iVar5 == 0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_0066cfd0((undefined4 *)((int)param_1 + 0x70));
  }
  local_28 = *puVar6;
  local_30 = puVar6[0x1a];
  local_24 = puVar6[1];
  local_20 = puVar6[2];
  local_18 = puVar6[4];
  local_14 = puVar6[5];
  local_10 = puVar6[6];
  local_2c = 0;
  local_34 = puVar6;
  FUN_00651550(param_1,(float *)&local_34,param_2,1);
  local_30 = puVar6[0x1a];
  local_28 = *puVar6;
  local_24 = puVar6[1];
  local_20 = puVar6[2];
  local_18 = puVar6[4];
  local_14 = puVar6[5];
  local_10 = puVar6[6];
  local_2c = 0;
  local_34 = puVar6;
  FUN_00651ed0(&local_34);
  iVar5 = local_44;
  if (local_44 == 0) {
    return puVar6;
  }
  if (DAT_007a0b9c == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    local_40 = (undefined4 *)0x1;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar1 = true;
      goto LAB_00652325;
    }
  }
  bVar1 = false;
LAB_00652325:
  puVar3 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar3,(int *)&local_48,iVar5);
  if (bVar1) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*local_48 + 0x30))(iVar5);
  FUN_00574ba0();
  if (local_44 != 0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return puVar6;
}

