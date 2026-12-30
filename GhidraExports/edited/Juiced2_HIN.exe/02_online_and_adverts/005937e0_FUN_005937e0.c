// FUN_005937e0 at 005937e0

int FUN_005937e0(int *param_1,uint param_2)

{
  uint *lpAddend;
  code *pcVar1;
  int iVar2;
  int *piVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  int local_1c;
  int *piStack_18;
  int local_14;
  int *piStack_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  if (param_2 == 0) {
    iVar2 = FUN_00592fa0(param_1);
    return iVar2;
  }
  if ((uint)param_1[2] < param_2) {
    piVar3 = FUN_00571db0();
    local_4 = FUN_0056e300(param_2 * 0x58,0x10,0,0,piVar3);
    local_8 = (param_1[1] - *param_1) / 0x58;
    if (*param_1 != 0) {
      uVar7 = local_8;
      if (param_2 <= local_8) {
        uVar7 = param_2;
      }
      if (uVar7 != 0) {
        iVar6 = 0;
        iVar2 = local_4;
        do {
          if (iVar2 != 0) {
            FUN_00593450(*param_1 + iVar6);
          }
          iVar6 = iVar6 + 0x58;
          iVar2 = iVar2 + 0x58;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      iVar2 = param_1[1] - *param_1 >> 0x1f;
      local_c = 0;
      if ((param_1[1] - *param_1) / 0x58 + iVar2 != iVar2) {
        local_1c = 0;
        do {
          puVar8 = (undefined4 *)(*param_1 + local_1c);
          if (puVar8[0x12] != 0) {
            iVar2 = (int)(puVar8[0x13] - puVar8[0x12]) / 0x30;
            if (iVar2 != 0) {
              iVar6 = 0;
              local_14 = iVar2;
              do {
                piVar3 = *(int **)(puVar8[0x12] + 0x28 + iVar6);
                iVar2 = puVar8[0x12] + iVar6;
                if (piVar3 != (int *)0x0) {
                  lpAddend = (uint *)(piVar3 + 1);
                  uVar7 = InterlockedDecrement((LONG *)lpAddend);
                  if ((uVar7 & 0x3fff) == 0) {
                    if (0x4000 < (uVar7 & 0x7ffc000)) {
                      (**(code **)(*piVar3 + 0xc))();
                    }
                    LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
                    if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
                      uVar7 = *lpAddend;
                      pcVar1 = *(code **)(*piVar3 + 8);
                      *lpAddend = 0xd0d0d0d0;
                      (*pcVar1)(~(uVar7 >> 0x1f) & 1);
                    }
                  }
                  *(undefined4 *)(iVar2 + 0x28) = 0;
                }
                iVar2 = *(int *)(iVar2 + 0x18);
                if (iVar2 != 0) {
                  bVar9 = DAT_007a0b9c != 0;
                  if (bVar9) {
                    EnterCriticalSection(DAT_007abfa0);
                  }
                  if (iVar2 != 0) {
                    bVar10 = DAT_007a0b9c != 0;
                    if (bVar10) {
                      EnterCriticalSection(DAT_007abfa0);
                    }
                    puVar5 = FUN_0057c460();
                    FUN_00571cb0((void *)*puVar5,(int *)&piStack_18,iVar2);
                    if (bVar10) {
                      LeaveCriticalSection(DAT_007abfa0);
                    }
                    (**(code **)(*piStack_18 + 0x30))(iVar2);
                    piStack_18 = (int *)0x0;
                    FUN_00574ba0();
                  }
                  if (bVar9) {
                    LeaveCriticalSection(DAT_007abfa0);
                  }
                }
                iVar6 = iVar6 + 0x30;
                local_14 = local_14 + -1;
              } while (local_14 != 0);
              local_14 = 0;
            }
            bVar9 = DAT_007a0b9c != 0;
            iVar2 = puVar8[0x12];
            if (bVar9) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar2 != 0) {
              bVar10 = DAT_007a0b9c != 0;
              if (bVar10) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar5 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar5,(int *)&piStack_10,iVar2);
              if (bVar10) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*piStack_10 + 0x30))(iVar2);
              piStack_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar9) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_1c = local_1c + 0x58;
          *puVar8 = jet::Network::User::vftable;
          local_c = local_c + 1;
        } while (local_c < (uint)((param_1[1] - *param_1) / 0x58));
      }
      FUN_0056e3b0(*param_1);
    }
    iVar2 = local_8 * 0x58 + local_4;
    *param_1 = local_4;
    param_1[1] = iVar2;
    param_1[2] = param_2;
  }
  else {
    if (param_2 < (uint)((param_1[1] - *param_1) / 0x58)) {
      iVar2 = param_2 * 0x58;
      uVar7 = param_2;
      do {
        iVar6 = *param_1;
        FUN_004cb01e();
        *(undefined ***)(iVar6 + iVar2) = jet::Network::User::vftable;
        uVar7 = uVar7 + 1;
        iVar2 = iVar2 + 0x58;
      } while (uVar7 < (uint)((param_1[1] - *param_1) / 0x58));
    }
    iVar6 = param_1[1] - *param_1;
    iVar2 = iVar6 * 0x2e8ba2e9;
    if (param_2 < (uint)(iVar6 / 0x58)) {
      param_1[1] = param_2 * 0x58 + *param_1;
      return iVar2;
    }
  }
  return iVar2;
}

