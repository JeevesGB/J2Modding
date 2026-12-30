// FUN_00593ba0 at 00593ba0

int * FUN_00593ba0(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  int *local_14;
  int *piStack_10;
  int *local_c;
  int *local_8;
  int *local_4;
  
  local_4 = (int *)(*(int *)(param_1 + 4) + (((int)param_3 - (int)param_2) / 0x58) * -0x58);
  if (param_2 != param_3) {
    local_14 = param_2 + 0x12;
    do {
      if (*local_14 != 0) {
        piVar9 = (int *)((local_14[1] - *local_14) / 0x30);
        if (piVar9 != (int *)0x0) {
          iVar8 = 0;
          local_c = piVar9;
          do {
            piVar9 = *(int **)(*local_14 + 0x28 + iVar8);
            iVar7 = *local_14 + iVar8;
            if (piVar9 != (int *)0x0) {
              puVar1 = (uint *)(piVar9 + 1);
              uVar3 = InterlockedDecrement((LONG *)puVar1);
              if ((uVar3 & 0x3fff) == 0) {
                if (0x4000 < (uVar3 & 0x7ffc000)) {
                  (**(code **)(*piVar9 + 0xc))();
                }
                LVar4 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
                if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
                  uVar3 = *puVar1;
                  pcVar2 = *(code **)(*piVar9 + 8);
                  *puVar1 = 0xd0d0d0d0;
                  (*pcVar2)(~(uVar3 >> 0x1f) & 1);
                }
              }
              *(undefined4 *)(iVar7 + 0x28) = 0;
            }
            iVar7 = *(int *)(iVar7 + 0x18);
            if (iVar7 != 0) {
              bVar10 = DAT_007a0b9c != 0;
              if (bVar10) {
                EnterCriticalSection(DAT_007abfa0);
              }
              if (iVar7 != 0) {
                bVar11 = DAT_007a0b9c != 0;
                if (bVar11) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                puVar6 = FUN_0057c460();
                FUN_00571cb0((void *)*puVar6,(int *)&piStack_10,iVar7);
                if (bVar11) {
                  LeaveCriticalSection(DAT_007abfa0);
                }
                (**(code **)(*piStack_10 + 0x30))(iVar7);
                piStack_10 = (int *)0x0;
                FUN_00574ba0();
              }
              if (bVar10) {
                LeaveCriticalSection(DAT_007abfa0);
              }
            }
            iVar8 = iVar8 + 0x30;
            local_c = (int *)((int)local_c + -1);
          } while (local_c != (int *)0x0);
        }
        bVar10 = DAT_007a0b9c != 0;
        iVar8 = *local_14;
        if (bVar10) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar8 != 0) {
          bVar11 = DAT_007a0b9c != 0;
          if (bVar11) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar6 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar6,(int *)&local_8,iVar8);
          if (bVar11) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_8 + 0x30))(iVar8);
          local_8 = (int *)0x0;
          FUN_00574ba0();
        }
        if (bVar10) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      local_14[-0x12] = (int)jet::Network::User::vftable;
      piVar9 = local_14 + 0x16;
      piVar5 = local_14 + 4;
      local_14 = piVar9;
    } while (piVar5 != param_3);
  }
  local_8 = param_2;
  if (param_3 != *(int **)(param_1 + 4)) {
    piVar9 = param_3 + 0x12;
    do {
      piVar5 = local_8 + 0x16;
      if (local_8 != (int *)0x0) {
        piVar5 = local_8 + 1;
        *local_8 = (int)jet::Network::User::vftable;
        if (piVar5 != (int *)0x0) {
          *piVar5 = 0;
          local_8[2] = 0;
        }
        local_8[0x11] = piVar9[-1];
        *piVar5 = piVar9[-0x11];
        piVar5 = local_8 + 0x12;
        local_8[2] = piVar9[-0x10];
        local_8 = local_8 + 0x16;
        FUN_005934e0(piVar5,piVar9);
        piVar5 = local_8;
      }
      local_8 = piVar5;
      if (*piVar9 != 0) {
        piVar5 = (int *)((piVar9[1] - *piVar9) / 0x30);
        if (piVar5 != (int *)0x0) {
          param_3 = (int *)0x0;
          piStack_10 = piVar5;
          do {
            iVar8 = *piVar9;
            piVar5 = *(int **)((int)param_3 + iVar8 + 0x28);
            if (piVar5 != (int *)0x0) {
              puVar1 = (uint *)(piVar5 + 1);
              uVar3 = InterlockedDecrement((LONG *)puVar1);
              if ((uVar3 & 0x3fff) == 0) {
                if (0x4000 < (uVar3 & 0x7ffc000)) {
                  (**(code **)(*piVar5 + 0xc))();
                }
                LVar4 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
                if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
                  uVar3 = *puVar1;
                  pcVar2 = *(code **)(*piVar5 + 8);
                  *puVar1 = 0xd0d0d0d0;
                  (*pcVar2)(~(uVar3 >> 0x1f) & 1);
                }
              }
              *(undefined4 *)((int)param_3 + iVar8 + 0x28) = 0;
            }
            iVar8 = *(int *)((int)param_3 + iVar8 + 0x18);
            if (iVar8 != 0) {
              bVar10 = DAT_007a0b9c != 0;
              if (bVar10) {
                EnterCriticalSection(DAT_007abfa0);
              }
              if (iVar8 != 0) {
                bVar11 = DAT_007a0b9c != 0;
                if (bVar11) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                puVar6 = FUN_0057c460();
                FUN_00571cb0((void *)*puVar6,(int *)&local_c,iVar8);
                if (bVar11) {
                  LeaveCriticalSection(DAT_007abfa0);
                }
                (**(code **)(*local_c + 0x30))(iVar8);
                local_c = (int *)0x0;
                FUN_00574ba0();
              }
              if (bVar10) {
                LeaveCriticalSection(DAT_007abfa0);
              }
            }
            param_3 = param_3 + 0xc;
            piStack_10 = (int *)((int)piStack_10 + -1);
          } while (piStack_10 != (int *)0x0);
        }
        bVar10 = DAT_007a0b9c != 0;
        iVar8 = *piVar9;
        if (bVar10) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (iVar8 != 0) {
          bVar11 = DAT_007a0b9c != 0;
          if (bVar11) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar6 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar6,(int *)&local_14,iVar8);
          if (bVar11) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_14 + 0x30))(iVar8);
          local_14 = (int *)0x0;
          FUN_00574ba0();
        }
        if (bVar10) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      piVar9[-0x12] = (int)jet::Network::User::vftable;
      piVar5 = piVar9 + 4;
      piVar9 = piVar9 + 0x16;
    } while (piVar5 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = local_4;
  if (param_2 < local_4) {
    local_4 = param_2;
  }
  return local_4;
}

