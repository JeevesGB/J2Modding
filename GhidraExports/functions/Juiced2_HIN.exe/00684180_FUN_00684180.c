// FUN_00684180 at 00684180

void FUN_00684180(int param_1,int param_2)

{
  uint *lpAddend;
  char cVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  LONG LVar8;
  char *pcVar9;
  int *piVar10;
  int *local_b0;
  undefined **ppuStack_ac;
  char *pcStack_a8;
  void *pvStack_a4;
  undefined4 uStack_9c;
  int iStack_94;
  int *piStack_8c;
  int *piStack_88;
  char acStack_84 [64];
  char acStack_44 [32];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_007c8ca0 == (int *)0x0) {
    if (param_2 == 0) {
      return;
    }
    piVar10 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar4 = InterlockedDecrement(piVar10 + 1);
    if ((uVar4 & 0x3fff) != 0) {
      return;
    }
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar10 + 0xc))();
      FUN_0056f130();
      return;
    }
  }
  else {
    piVar10 = DAT_007c8ca0 + 2;
    if (param_2 != DAT_007c8ca0[2]) {
      if (param_2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
      }
      iVar5 = *piVar10;
      *piVar10 = param_2;
      if (iVar5 != 0) {
        piVar10 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
        uVar4 = InterlockedDecrement(piVar10 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar10 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    (**(code **)(*DAT_007c8ca0 + 8))(&local_b0,"crowdAnimations.def",0);
    if (local_b0 == (int *)0x0) {
      if (param_2 == 0) {
        return;
      }
      piVar10 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
      uVar4 = InterlockedDecrement(piVar10 + 1);
    }
    else {
      piVar10 = (int *)(param_1 + 0x2460);
      piStack_8c = piVar10;
      FUN_00692610(7);
      ppuStack_ac = ASCIIBUFFER::vftable;
      pvStack_a4 = (void *)0x0;
      uStack_9c = 0;
      local_b0[3] = local_b0[3] + 1;
      FUN_006197b0((char *)local_b0[1],local_b0[2],(int)&ppuStack_ac);
      while( true ) {
        FUN_00619910();
        iVar5 = _strncmp(pcStack_a8,"[beginAnimationGroup]",0x15);
        if (iVar5 != 0) break;
        FUN_00619820();
        puStack_18 = (undefined4 *)0x0;
        iStack_1c = 0;
        iStack_14 = 0;
        uStack_c = 0;
        uStack_8 = 1;
        FUN_00619910();
        FUN_00619910();
        iVar5 = _strncmp(pcStack_a8,"\"",1);
        if (iVar5 == 0) {
          pcVar6 = FUN_0061a380((undefined1 *)0x0,0);
        }
        else {
          pcVar6 = FUN_0061a270();
        }
        pcVar9 = acStack_84;
        do {
          cVar1 = *pcVar6;
          *pcVar9 = cVar1;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        FUN_00619910();
        iVar5 = _strncmp(pcStack_a8,"percent",7);
        if (iVar5 == 0) {
          FUN_00619820();
          iStack_24 = FUN_0061a120();
        }
        else {
          iStack_24 = 10;
        }
        FUN_00619910();
        iVar5 = _strncmp(pcStack_a8,"camera",6);
        if (iVar5 == 0) {
          FUN_00619820();
          iVar5 = FUN_0061a120();
          iStack_20 = (100 - iVar5) / 10;
        }
        else {
          iStack_20 = 100;
        }
        FUN_00619910();
        iVar5 = _strncmp(pcStack_a8,"soundcategory",0xd);
        if (iVar5 == 0) {
          FUN_00619820();
          FUN_00619910();
          FUN_00619910();
          iVar5 = _strncmp(pcStack_a8,"\"",1);
          if (iVar5 == 0) {
            pcVar6 = FUN_0061a380((undefined1 *)0x0,0);
          }
          else {
            pcVar6 = FUN_0061a270();
          }
          pcVar9 = acStack_44;
          do {
            cVar1 = *pcVar6;
            *pcVar9 = cVar1;
            pcVar6 = pcVar6 + 1;
            pcVar9 = pcVar9 + 1;
            iVar5 = iStack_14;
          } while (cVar1 != '\0');
        }
        else {
          pcVar6 = acStack_84;
          do {
            cVar1 = *pcVar6;
            pcVar6[0x40] = cVar1;
            pcVar6 = pcVar6 + 1;
            iVar5 = iStack_14;
          } while (cVar1 != '\0');
        }
        while( true ) {
          FUN_00619910();
          iVar7 = _strncmp(pcStack_a8,"[endAnimationGroup]",0x13);
          if (iVar7 == 0) break;
          FUN_00619910();
          FUN_00619910();
          iVar7 = _strncmp(pcStack_a8,"\"",1);
          if (iVar7 == 0) {
            FUN_0061a380((undefined1 *)0x0,0);
          }
          else {
            FUN_0061a270();
          }
          FUN_0067e870(0x7c8ca4,0);
          piVar10 = piStack_88;
          if (piStack_88 == (int *)0x0) {
            FUN_004320d2();
            piVar10 = piStack_8c;
          }
          else {
            FUN_00680270((int)piStack_88);
            if (puStack_18 == (undefined4 *)(iStack_1c + iVar5 * 4)) {
              uVar4 = ((uint)(iVar5 * 3) >> 1) + 1;
              if (iVar5 == 0) {
                uVar4 = 1;
              }
              FUN_00692ca0(uVar4);
              iVar5 = iStack_14;
            }
            puVar3 = puStack_18 + 1;
            if (puStack_18 != (undefined4 *)0x0) {
              *puStack_18 = piVar10;
              puStack_18 = puStack_18 + 1;
              InterlockedIncrement(piVar10 + 1);
              puVar3 = puStack_18;
            }
            puStack_18 = puVar3;
            lpAddend = (uint *)(piVar10 + 1);
            uVar4 = InterlockedDecrement((LONG *)lpAddend);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar10 + 0xc))();
              }
              LVar8 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
              if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
                uVar4 = *lpAddend;
                pcVar2 = *(code **)(*piVar10 + 8);
                *lpAddend = 0xd0d0d0d0;
                (*pcVar2)(~(uVar4 >> 0x1f) & 1);
              }
            }
            piStack_88 = (int *)0x0;
            piVar10 = piStack_8c;
          }
        }
        FUN_00619820();
        iVar5 = piVar10[2];
        if (piVar10[1] == iVar5 * 0x80 + *piVar10) {
          uVar4 = ((uint)(iVar5 * 3) >> 1) + 1;
          if (iVar5 == 0) {
            uVar4 = 1;
          }
          FUN_00692610(uVar4);
        }
        puVar3 = (undefined4 *)piVar10[1];
        piVar10[1] = (int)(puVar3 + 0x20);
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00692bf0(puVar3,(undefined4 *)acStack_84);
        }
        FUN_0066d080(&iStack_1c);
      }
      iVar5 = 0;
      if (0 < (int)(piVar10[1] - *piVar10 & 0xffffff80U)) {
        do {
          iVar5 = iVar5 + 1;
        } while (iVar5 < piVar10[1] - *piVar10 >> 7);
      }
      local_b0[3] = local_b0[3] + -1;
      iVar5 = DAT_007c8ca0[2];
      if (iVar5 != 0) {
        DAT_007c8ca0[2] = 0;
        piVar10 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
        uVar4 = InterlockedDecrement(piVar10 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar10 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      ppuStack_ac = ASCIIBUFFER::vftable;
      if (pvStack_a4 != (void *)0x0) {
        if (iStack_94 == 0) {
          _free(pvStack_a4);
        }
        pvStack_a4 = (void *)0x0;
      }
      if (local_b0 != (int *)0x0) {
        piVar10 = (int *)(*(int *)(*local_b0 + 4) + (int)local_b0);
        uVar4 = InterlockedDecrement(piVar10 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar10 + 0xc))();
          }
          FUN_0056f130();
        }
        local_b0 = (int *)0x0;
      }
      if (param_2 == 0) {
        return;
      }
      piVar10 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
      uVar4 = InterlockedDecrement(piVar10 + 1);
    }
    if ((uVar4 & 0x3fff) != 0) {
      return;
    }
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar10 + 0xc))();
    }
  }
  FUN_0056f130();
  return;
}

