// FUN_005bfec0 at 005bfec0

void FUN_005bfec0(int param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  byte *local_2c;
  int iStack_28;
  int iStack_24;
  byte *local_20;
  int *local_1c;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int iStack_c;
  int aiStack_8 [2];
  
  iVar4 = *(int *)(param_1 + 0x98);
  while (iVar4 != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x94) + 8);
    if (iVar4 != *(int *)(param_1 + 0x94)) {
      bVar10 = DAT_007a0b9c != 0;
      iVar4 = *(int *)(iVar4 + 0x10);
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar4 != 0) {
        bVar11 = DAT_007a0b9c != 0;
        if (bVar11) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar1 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar1,(int *)&local_1c,iVar4);
        if (bVar11) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_1c + 0x30))(iVar4);
        local_1c = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      iVar4 = *(int *)(param_1 + 0x94);
      pcVar2 = FUN_0042b375((undefined4 *)(iVar4 + 4),(undefined4 *)(iVar4 + 8),
                            (undefined4 *)(iVar4 + 0xc));
      iVar4 = *(int *)(pcVar2 + 0x14);
      if (iVar4 != 0) {
        piVar6 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
        uVar3 = InterlockedDecrement(piVar6 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        pcVar2[0x16] = '\0';
        pcVar2[0x17] = '\0';
      }
      if (pcVar2 != (char *)0x0) {
        FUN_0056e3b0((int)pcVar2);
      }
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
    }
    iVar4 = *(int *)(param_1 + 0x98);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 0x68);
  local_1c = (int *)0x0;
  if (*(int *)(iVar4 + 0x14) != 0) {
    do {
      pbVar8 = *(byte **)(*(int *)(iVar4 + 0x24) + (int)local_1c * 4);
      local_2c = pbVar8;
      local_20 = pbVar8;
      iVar4 = FUN_005cf450(&local_2c);
      if (iVar4 == *(int *)(param_1 + 0x94)) {
        local_2c = (byte *)0x0;
        FUN_005c6020(auStack_10,pbVar8,(int)auStack_10,1);
        iVar4 = iStack_c;
        if (iStack_c == 0) {
          piVar6 = FUN_005c0a30(param_1,(char *)pbVar8);
          pcVar9 = InterlockedDecrement_exref;
          if ((piVar6[1] - *piVar6 & 0xfffffff8U) != 0) {
            iVar5 = *(int *)(*piVar6 + 4);
            if (iVar5 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
              iVar7 = *(int *)(*(int *)(iVar5 + 4) + 4) + iVar5;
              if ((*(uint *)(iVar7 + 8) & 0x40000000) == 0) {
                LOCK();
                *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) | 0x8000000;
                UNLOCK();
              }
              else {
                uVar3 = InterlockedDecrement((LONG *)(iVar7 + 8));
                if ((uVar3 & 0x3fff) == 0) {
                  if (0x4000 < (uVar3 & 0x7ffc000)) {
                    (**(code **)(*(int *)(iVar7 + 4) + 0xc))();
                  }
                  FUN_0056f130();
                }
                iVar5 = 0;
                pbVar8 = local_20;
              }
            }
            iStack_24 = iVar5;
            piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x5c))
                                      (&iStack_14,&iStack_24,pbVar8);
            iVar5 = *piVar6;
            if (iVar5 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
              local_2c = (byte *)*piVar6;
            }
            if (iStack_14 != 0) {
              piVar6 = (int *)(*(int *)(*(int *)(iStack_14 + 4) + 4) + 4 + iStack_14);
              uVar3 = InterlockedDecrement(piVar6 + 1);
              if ((uVar3 & 0x3fff) == 0) {
                if (0x4000 < (uVar3 & 0x7ffc000)) {
                  (**(code **)(*piVar6 + 0xc))();
                }
                FUN_0056f130();
              }
              iStack_14 = 0;
            }
            pcVar9 = InterlockedDecrement_exref;
            if (iStack_24 != 0) {
              piVar6 = (int *)(*(int *)(*(int *)(iStack_24 + 4) + 4) + 4 + iStack_24);
              uVar3 = InterlockedDecrement(piVar6 + 1);
              if ((uVar3 & 0x3fff) == 0) {
                if (0x4000 < (uVar3 & 0x7ffc000)) {
                  (**(code **)(*piVar6 + 0xc))();
                }
                FUN_0056f130();
              }
              iStack_24 = 0;
              pcVar9 = InterlockedDecrement_exref;
            }
          }
        }
        else {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iStack_c + 4) + 4) + 8 + iStack_c));
          pcVar9 = InterlockedDecrement_exref;
          iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4) + iVar4;
          if ((*(uint *)(iVar5 + 8) & 0x40000000) == 0) {
            LOCK();
            *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) | 0x8000000;
            UNLOCK();
            iStack_28 = iVar4;
            pcVar9 = InterlockedDecrement_exref;
          }
          else {
            uVar3 = InterlockedDecrement((LONG *)(iVar5 + 8));
            if ((uVar3 & 0x3fff) == 0) {
              if (0x4000 < (uVar3 & 0x7ffc000)) {
                (**(code **)(*(int *)(iVar5 + 4) + 0xc))();
              }
              FUN_0056f130();
            }
            iStack_28 = 0;
          }
          piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x5c))
                                    (&iStack_18,&iStack_28,local_20);
          iVar5 = *piVar6;
          if (iVar5 != 0) {
            InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
            local_2c = (byte *)*piVar6;
          }
          if (iStack_18 != 0) {
            piVar6 = (int *)(*(int *)(*(int *)(iStack_18 + 4) + 4) + 4 + iStack_18);
            uVar3 = (*pcVar9)(piVar6 + 1);
            if ((uVar3 & 0x3fff) == 0) {
              if (0x4000 < (uVar3 & 0x7ffc000)) {
                (**(code **)(*piVar6 + 0xc))();
              }
              FUN_0056f130();
            }
            iStack_18 = 0;
          }
          if (iStack_28 != 0) {
            piVar6 = (int *)(*(int *)(*(int *)(iStack_28 + 4) + 4) + 4 + iStack_28);
            uVar3 = (*pcVar9)(piVar6 + 1);
            if ((uVar3 & 0x3fff) == 0) {
              if (0x4000 < (uVar3 & 0x7ffc000)) {
                (**(code **)(*piVar6 + 0xc))();
              }
              FUN_0056f130();
            }
            iStack_28 = 0;
          }
          local_2c[0x2c] = 0xb;
          local_2c[0x2d] = 0;
          local_2c[0x2e] = 0;
          local_2c[0x2f] = 0;
        }
        pbVar8 = local_2c;
        if (local_2c != (byte *)0x0) {
          InterlockedIncrement((LONG *)(local_2c + *(int *)(*(int *)(local_2c + 4) + 4) + 8));
        }
        FUN_005cd800((int *)(param_1 + 0x94),aiStack_8,(int)pbVar8);
        if (iVar4 != 0) {
          piVar6 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
          uVar3 = (*pcVar9)(piVar6 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar6 + 0xc))();
            }
            FUN_0056f130();
          }
          iStack_c = 0;
        }
        if (local_2c != (byte *)0x0) {
          pbVar8 = local_2c + *(int *)(*(int *)(local_2c + 4) + 4) + 4;
          uVar3 = (*pcVar9)(pbVar8 + 4);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*(int *)pbVar8 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0x18) + 0x68);
      local_1c = (int *)((int)local_1c + 1);
    } while (local_1c < *(int **)(iVar4 + 0x14));
  }
  return;
}

