// FUN_00645c50 at 00645c50

void FUN_00645c50(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  int *local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_4;
  
  piVar4 = param_1;
  if (param_2 == 0) {
    FUN_00645500(param_1);
    return;
  }
  if ((uint)param_1[2] < param_2) {
    piVar5 = FUN_00571db0();
    local_c = FUN_0056e300(param_2 << 6,0x10,0,0,piVar5);
    uVar8 = param_1[1] - *param_1 >> 6;
    if (*param_1 != 0) {
      local_10 = uVar8;
      iVar7 = local_c;
      uVar3 = uVar8;
      if (param_2 <= uVar8) {
        uVar3 = param_2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (iVar7 != 0) {
          FUN_0063e810();
          uVar8 = local_10;
        }
        iVar7 = iVar7 + 0x40;
      }
      local_14 = 0;
      if (param_1[1] - *param_1 >> 6 != 0) {
        param_1 = (int *)0x0;
        do {
          iVar7 = *piVar4;
          iVar1 = ((int *)(iVar7 + (int)param_1))[4];
          if (iVar1 != 0) {
            bVar9 = DAT_007a0b9c != 0;
            if (bVar9) {
              EnterCriticalSection(DAT_007abfa0);
            }
            local_4 = (uint)bVar9;
            if (iVar1 != 0) {
              bVar9 = DAT_007a0b9c != 0;
              if (bVar9) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar6 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar6,(int *)&local_1c,iVar1);
              if (bVar9) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_1c + 0x30))(iVar1);
              local_1c = (int *)0x0;
              FUN_00574ba0();
            }
            if (local_4 != 0) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          iVar7 = *(int *)(iVar7 + (int)param_1);
          if (iVar7 != 0) {
            bVar9 = DAT_007a0b9c != 0;
            if (bVar9) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar7 != 0) {
              bVar10 = DAT_007a0b9c != 0;
              if (bVar10) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar6 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar6,(int *)&local_18,iVar7);
              if (bVar10) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_18 + 0x30))(iVar7);
              local_18 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar9) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          param_1 = param_1 + 0x10;
          local_14 = local_14 + 1;
          uVar8 = local_10;
        } while (local_14 < (uint)(piVar4[1] - *piVar4 >> 6));
      }
      FUN_0056e3b0(*piVar4);
    }
    *piVar4 = local_c;
    piVar4[1] = uVar8 * 0x40 + local_c;
    piVar4[2] = param_2;
  }
  else {
    if (param_2 < (uint)(param_1[1] - *param_1 >> 6)) {
      iVar7 = param_2 << 6;
      uVar8 = param_2;
      do {
        iVar1 = *param_1;
        iVar2 = *(int *)(iVar1 + 0x10 + iVar7);
        if (iVar2 != 0) {
          FUN_0056e3b0(iVar2);
        }
        iVar1 = *(int *)(iVar1 + iVar7);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0x40;
      } while (uVar8 < (uint)(param_1[1] - *param_1 >> 6));
    }
    if (param_2 < (uint)(param_1[1] - *param_1 >> 6)) {
      param_1[1] = param_2 * 0x40 + *param_1;
      return;
    }
  }
  return;
}

