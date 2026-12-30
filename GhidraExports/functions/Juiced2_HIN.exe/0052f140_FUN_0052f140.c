// FUN_0052f140 at 0052f140

void __fastcall FUN_0052f140(undefined4 param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 extraout_ECX;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  bool bVar13;
  int local_28;
  int *piStack_24;
  undefined1 *puStack_20;
  int *piStack_1c;
  undefined4 local_18;
  int *local_14 [2];
  int local_c;
  
  piVar4 = FUN_005c6230(param_1,"reverb_",5);
  piVar5 = FUN_005c6230(extraout_ECX,"GAMECAMERA0",1);
  local_28 = *piVar4;
  if (((piVar4[1] - local_28 & 0xfffffff8U) != 0) && (local_28 != piVar4[1])) {
    do {
      iVar7 = *(int *)(local_28 + 4);
      local_c = iVar7;
      if (iVar7 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
      }
      puVar11 = *(undefined1 **)(iVar7 + 0xfc);
      if (puVar11 == (undefined1 *)0x0) {
        puVar11 = &DAT_00715997;
      }
      if (DAT_007a0aec == (int *)0x0) {
        piVar6 = FUN_00571db0();
        iVar7 = FUN_00401063(0x88,0x10,0,0,piVar6);
        if (iVar7 == 0) {
          DAT_007a0aec = (int *)0x0;
        }
        else {
          DAT_007a0aec = (int *)FUN_00530100();
        }
      }
      (**(code **)(*DAT_007a0aec + 0x54))(puVar11 + 0xc,&local_18);
      puVar10 = &LAB_0052f650;
      puStack_20 = &LAB_0052f6b0;
      if (puVar11[7] == 'I') {
        puStack_20 = (undefined1 *)0x0;
      }
      else if (puVar11[7] == 'O') {
        puVar10 = (undefined1 *)0x0;
      }
      piStack_24 = *(int **)(local_28 + 4);
      if (piStack_24 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(piStack_24[1] + 4) + 8 + (int)piStack_24));
        iVar7 = *(int *)(piStack_24[1] + 4);
        puVar1 = (uint *)((int)piStack_24 + iVar7 + 8);
        if ((*(uint *)((int)piStack_24 + iVar7 + 8) & 0x40000000) == 0) {
          LOCK();
          *puVar1 = *puVar1 | 0x8000000;
          UNLOCK();
        }
        else {
          uVar8 = InterlockedDecrement((LONG *)((int)piStack_24 + iVar7 + 8));
          if ((uVar8 & 0x3fff) == 0) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*(int *)((int)piStack_24 + iVar7 + 4) + 0xc))();
            }
            FUN_0056f130();
          }
          piStack_24 = (int *)0x0;
        }
      }
      local_14[0] = piStack_24;
      if (piStack_24 != (int *)0x0) {
        piVar6 = FUN_00571db0();
        puVar9 = (undefined4 *)FUN_0056e300(4,0x10,0,0,piVar6);
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)0x0;
        }
        else {
          *puVar9 = local_18;
        }
        FUN_005c4590(local_14,puVar10,puStack_20,puVar9);
        iVar7 = *piVar5;
        if (iVar7 != piVar5[1]) {
          do {
            FUN_005c4120((int)piStack_1c);
            iVar7 = iVar7 + 8;
          } while (iVar7 != piVar5[1]);
        }
        piVar6 = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          InterlockedIncrement(piStack_1c + 1);
        }
        FUN_005c48f0(piVar6);
        if (piStack_1c != (int *)0x0) {
          uVar8 = InterlockedDecrement(piStack_1c + 1);
          if ((uVar8 & 0x3fff) == 0) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piStack_1c + 0xc))();
            }
            FUN_0056f130();
          }
          piStack_1c = (int *)0x0;
        }
        piStack_24 = (int *)(*(int *)(piStack_24[1] + 4) + 4 + (int)piStack_24);
        uVar8 = InterlockedDecrement(piStack_24 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piStack_24 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar6 = (int *)(*(int *)(*(int *)(local_c + 4) + 4) + 4 + local_c);
      uVar8 = InterlockedDecrement(piVar6 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      local_28 = local_28 + 8;
    } while (local_28 != piVar4[1]);
  }
  if (*piVar4 != 0) {
    local_14[0] = (int *)(piVar4[1] - *piVar4 >> 3);
    piVar6 = (int *)0x0;
    if (local_14[0] != (int *)0x0) {
      do {
        iVar7 = *piVar4 + (int)piVar6 * 8;
        iVar3 = *(int *)(iVar7 + 4);
        if (iVar3 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
          uVar8 = InterlockedDecrement(piVar2 + 1);
          if ((uVar8 & 0x3fff) == 0) {
            if (0x4000 < (uVar8 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar7 + 4) = 0;
        }
        piVar6 = (int *)((int)piVar6 + 1);
      } while (piVar6 < local_14[0]);
    }
    bVar12 = DAT_007a0b9c != 0;
    iVar7 = *piVar4;
    if (bVar12) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar13 = DAT_007a0b9c != 0;
      if (bVar13) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar9 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar9,(int *)local_14,iVar7);
      if (bVar13) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14[0] + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar12) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  FUN_0056e3b0((int)piVar4);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 != 0) {
      local_14[0] = (int *)(piVar5[1] - *piVar5 >> 3);
      piVar4 = (int *)0x0;
      if (local_14[0] != (int *)0x0) {
        do {
          iVar7 = *piVar5;
          iVar3 = *(int *)(iVar7 + 4 + (int)piVar4 * 8);
          if (iVar3 != 0) {
            piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
            uVar8 = InterlockedDecrement(piVar6 + 1);
            if ((uVar8 & 0x3fff) == 0) {
              if (0x4000 < (uVar8 & 0x7ffc000)) {
                (**(code **)(*piVar6 + 0xc))();
              }
              FUN_0056f130();
            }
            *(undefined4 *)(iVar7 + (int)piVar4 * 8 + 4) = 0;
          }
          piVar4 = (int *)((int)piVar4 + 1);
        } while (piVar4 < local_14[0]);
      }
      bVar12 = DAT_007a0b9c != 0;
      iVar7 = *piVar5;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar7 != 0) {
        bVar13 = DAT_007a0b9c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar9 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar9,(int *)local_14,iVar7);
        if (bVar13) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_14[0] + 0x30))(iVar7);
        FUN_00574ba0();
      }
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    FUN_0056e3b0((int)piVar5);
  }
  return;
}

