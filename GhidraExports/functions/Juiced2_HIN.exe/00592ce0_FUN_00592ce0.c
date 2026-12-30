// FUN_00592ce0 at 00592ce0

void FUN_00592ce0(int *param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  int local_18;
  int local_14;
  int *piStack_10;
  int local_c;
  int *piStack_8;
  int local_4;
  
  if (*param_1 != 0) {
    iVar6 = (param_1[1] - *param_1) / 0x58;
    if (iVar6 != 0) {
      local_14 = 0;
      local_4 = iVar6;
      do {
        puVar7 = (undefined4 *)(*param_1 + local_14);
        if (puVar7[0x12] != 0) {
          iVar6 = (int)(puVar7[0x13] - puVar7[0x12]) / 0x30;
          if (iVar6 != 0) {
            local_18 = 0;
            local_c = iVar6;
            do {
              iVar6 = puVar7[0x12] + local_18;
              piVar1 = *(int **)(iVar6 + 0x28);
              if (piVar1 != (int *)0x0) {
                lpAddend = (uint *)(piVar1 + 1);
                uVar3 = InterlockedDecrement((LONG *)lpAddend);
                if ((uVar3 & 0x3fff) == 0) {
                  if (0x4000 < (uVar3 & 0x7ffc000)) {
                    (**(code **)(*piVar1 + 0xc))();
                  }
                  LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
                  if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
                    uVar3 = *lpAddend;
                    pcVar2 = *(code **)(*piVar1 + 8);
                    *lpAddend = 0xd0d0d0d0;
                    (*pcVar2)(~(uVar3 >> 0x1f) & 1);
                  }
                }
                *(undefined4 *)(iVar6 + 0x28) = 0;
              }
              iVar6 = *(int *)(iVar6 + 0x18);
              if (iVar6 != 0) {
                bVar8 = DAT_007a0b9c != 0;
                if (bVar8) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                if (iVar6 != 0) {
                  bVar9 = DAT_007a0b9c != 0;
                  if (bVar9) {
                    EnterCriticalSection(DAT_007abfa0);
                  }
                  puVar5 = FUN_0057c460();
                  FUN_00571cb0((void *)*puVar5,(int *)&piStack_10,iVar6);
                  if (bVar9) {
                    LeaveCriticalSection(DAT_007abfa0);
                  }
                  (**(code **)(*piStack_10 + 0x30))(iVar6);
                  piStack_10 = (int *)0x0;
                  FUN_00574ba0();
                }
                if (bVar8) {
                  LeaveCriticalSection(DAT_007abfa0);
                }
              }
              local_18 = local_18 + 0x30;
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          bVar8 = DAT_007a0b9c != 0;
          iVar6 = puVar7[0x12];
          if (bVar8) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar6 != 0) {
            bVar9 = DAT_007a0b9c != 0;
            if (bVar9) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar5 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar5,(int *)&piStack_8,iVar6);
            if (bVar9) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*piStack_8 + 0x30))(iVar6);
            piStack_8 = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar8) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        local_14 = local_14 + 0x58;
        local_4 = local_4 + -1;
        *puVar7 = jet::Network::User::vftable;
      } while (local_4 != 0);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

