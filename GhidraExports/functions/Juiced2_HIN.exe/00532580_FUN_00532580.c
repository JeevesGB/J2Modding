// FUN_00532580 at 00532580

int FUN_00532580(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  int local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  if (param_2 == 0) {
    iVar2 = FUN_00532a20(param_1);
    return iVar2;
  }
  if ((uint)param_1[2] < param_2) {
    piVar6 = FUN_00571db0();
    iVar4 = FUN_0056e300(param_2 * 0x68,0x10,0,0,piVar6);
    iVar5 = param_1[1] - *param_1;
    iVar2 = iVar5 * 0x4ec4ec4f;
    uVar7 = iVar5 / 0x68;
    if (*param_1 != 0) {
      local_4 = iVar4;
      uVar1 = param_2;
      local_8 = uVar7;
      if (uVar7 < param_2) {
        uVar1 = uVar7;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar4 != 0) {
          FUN_005324a0();
          uVar7 = local_8;
        }
        iVar4 = iVar4 + 0x68;
      }
      iVar2 = param_1[1] - *param_1 >> 0x1f;
      local_c = 0;
      if ((param_1[1] - *param_1) / 0x68 + iVar2 != iVar2) {
        local_20 = 0;
        do {
          piVar6 = (int *)(*param_1 + local_20);
          iVar2 = piVar6[0xc];
          if (iVar2 != 0) {
            bVar8 = DAT_007a0b9c != 0;
            if (bVar8) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar2 != 0) {
              bVar9 = DAT_007a0b9c != 0;
              if (bVar9) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_1c,iVar2);
              if (bVar9) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_1c + 0x30))(iVar2);
              local_1c = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar8) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          iVar2 = piVar6[8];
          if (iVar2 != 0) {
            bVar8 = DAT_007a0b9c != 0;
            if (bVar8) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar2 != 0) {
              bVar9 = DAT_007a0b9c != 0;
              if (bVar9) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_18,iVar2);
              if (bVar9) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_18 + 0x30))(iVar2);
              local_18 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar8) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          iVar2 = piVar6[4];
          if (iVar2 != 0) {
            bVar8 = DAT_007a0b9c != 0;
            if (bVar8) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar2 != 0) {
              bVar9 = DAT_007a0b9c != 0;
              if (bVar9) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_14,iVar2);
              if (bVar9) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_14 + 0x30))(iVar2);
              local_14 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar8) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          iVar2 = *piVar6;
          if (iVar2 != 0) {
            bVar8 = DAT_007a0b9c != 0;
            if (bVar8) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar2 != 0) {
              bVar9 = DAT_007a0b9c != 0;
              if (bVar9) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_10,iVar2);
              if (bVar9) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar2);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar8) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_20 = local_20 + 0x68;
          local_c = local_c + 1;
          uVar7 = local_8;
        } while (local_c < (uint)((param_1[1] - *param_1) / 0x68));
      }
      iVar4 = local_4;
      iVar2 = FUN_0056e3b0(*param_1);
    }
    *param_1 = iVar4;
    param_1[2] = param_2;
    param_1[1] = uVar7 * 0x68 + iVar4;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x68)) {
      iVar2 = param_2 * 0x68;
      uVar7 = param_2;
      do {
        iVar4 = *(int *)(*param_1 + 0x30 + iVar2);
        piVar6 = (int *)(*param_1 + iVar2);
        if (iVar4 != 0) {
          FUN_0056e3b0(iVar4);
        }
        if (piVar6[8] != 0) {
          FUN_0056e3b0(piVar6[8]);
        }
        if (piVar6[4] != 0) {
          FUN_0056e3b0(piVar6[4]);
        }
        if (*piVar6 != 0) {
          FUN_0056e3b0(*piVar6);
        }
        uVar7 = uVar7 + 1;
        iVar2 = iVar2 + 0x68;
      } while (uVar7 < (uint)((param_1[1] - *param_1) / 0x68));
    }
    iVar4 = param_1[1] - *param_1;
    iVar2 = iVar4 * 0x4ec4ec4f;
    if (param_2 < (uint)(iVar4 / 0x68)) {
      param_1[1] = param_2 * 0x68 + *param_1;
      return iVar2;
    }
  }
  return iVar2;
}

