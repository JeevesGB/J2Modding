// FUN_005956a0 at 005956a0

void __fastcall FUN_005956a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  int *piStack_2c;
  int *local_28;
  int local_24;
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  bVar11 = DAT_007a0b9c != 0;
  local_24 = param_1;
  if (bVar11) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  local_1c = (uint)bVar11;
  piVar10 = (int *)(param_1 + 0x10);
  uVar8 = 0;
  if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0) {
    do {
      if (*(int *)(*piVar10 + uVar8 * 4) != 0) {
        FUN_0066ce70();
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(param_1 + 0x14) - *piVar10 >> 2));
  }
  if (*(int *)(param_1 + 0x14) - *piVar10 >> 2 != *(int *)(param_1 + 0x18)) {
    local_14 = 0;
    local_18 = 0;
    local_10 = 0;
    FUN_00692840(piVar10);
    iVar1 = *piVar10;
    *piVar10 = local_18;
    *(undefined4 *)(param_1 + 0x14) = local_14;
    *(undefined4 *)(param_1 + 0x18) = local_10;
    if (iVar1 != 0) {
      if (DAT_007a0b9c == 0) {
        bVar11 = false;
LAB_0059577b:
        bVar6 = false;
      }
      else {
        EnterCriticalSection(DAT_007abfa0);
        bVar11 = true;
        if (DAT_007a0b9c == 0) goto LAB_0059577b;
        EnterCriticalSection(DAT_007abfa0);
        bVar6 = true;
      }
      puVar7 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar7,(int *)&local_28,iVar1);
      if (bVar6) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_28 + 0x30))(iVar1);
      FUN_00574ba0();
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  iVar1 = local_24;
  piVar10 = (int *)(local_24 + 0x20);
  local_28 = (int *)0x0;
  if (*(int *)(local_24 + 0x24) - *(int *)(local_24 + 0x20) >> 2 != 0) {
    do {
      bVar11 = false;
      if (*(int *)(*piVar10 + (int)local_28 * 4) != 0) {
        iVar2 = *(int *)(*piVar10 + (int)local_28 * 4);
        piVar9 = (int *)(iVar2 + 4);
        if (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2 != *(int *)(iVar2 + 0xc)) {
          local_14 = 0;
          local_18 = 0;
          local_10 = 0;
          FUN_00692840(piVar9);
          iVar3 = *piVar9;
          uVar4 = *(undefined4 *)(iVar2 + 8);
          uVar5 = *(undefined4 *)(iVar2 + 0xc);
          *piVar9 = local_18;
          *(undefined4 *)(iVar2 + 8) = local_14;
          *(undefined4 *)(iVar2 + 0xc) = local_10;
          local_18 = iVar3;
          local_14 = uVar4;
          local_10 = uVar5;
          if (iVar3 != 0) {
            if (DAT_007a0b9c == 0) {
LAB_0059587e:
              bVar6 = false;
            }
            else {
              EnterCriticalSection(DAT_007abfa0);
              bVar11 = true;
              if (DAT_007a0b9c == 0) goto LAB_0059587e;
              EnterCriticalSection(DAT_007abfa0);
              bVar6 = true;
            }
            puVar7 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar7,(int *)&piStack_2c,iVar3);
            if (bVar6) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*piStack_2c + 0x30))(iVar3);
            piStack_2c = (int *)0x0;
            FUN_00574ba0();
            if (bVar11) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
        }
      }
      local_28 = (int *)((int)local_28 + 1);
    } while (local_28 < (int *)(*(int *)(iVar1 + 0x24) - *piVar10 >> 2));
  }
  if (*(int *)(iVar1 + 0x24) - *piVar10 >> 2 == *(int *)(iVar1 + 0x28)) goto LAB_005959a3;
  local_14 = 0;
  local_18 = 0;
  local_10 = 0;
  FUN_00692840(piVar10);
  iVar2 = *piVar10;
  *piVar10 = local_18;
  *(undefined4 *)(iVar1 + 0x24) = local_14;
  *(undefined4 *)(iVar1 + 0x28) = local_10;
  if (iVar2 == 0) goto LAB_005959a3;
  if (DAT_007a0b9c == 0) {
    bVar11 = false;
LAB_0059595d:
    bVar6 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar11 = true;
    if (DAT_007a0b9c == 0) goto LAB_0059595d;
    EnterCriticalSection(DAT_007abfa0);
    bVar6 = true;
  }
  puVar7 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar7,(int *)&local_28,iVar2);
  if (bVar6) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*local_28 + 0x30))(iVar2);
  FUN_00574ba0();
  if (bVar11) {
    LeaveCriticalSection(DAT_007abfa0);
  }
LAB_005959a3:
  if (local_1c != 0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(local_24 + 0x30));
  }
  return;
}

