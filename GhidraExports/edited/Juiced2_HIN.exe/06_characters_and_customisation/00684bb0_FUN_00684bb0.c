// FUN_00684bb0 at 00684bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00684bb0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  LONG LVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined **extraout_ECX_01;
  undefined **extraout_ECX_02;
  undefined **ppuVar9;
  char *pcVar10;
  uint *puVar11;
  bool bVar12;
  bool bVar13;
  undefined4 uVar14;
  int *local_e8;
  int *local_e4;
  undefined **ppuStack_e0;
  uint *local_dc;
  int *local_d8;
  int *piStack_d4;
  int local_d0 [12];
  uint auStack_a0 [39];
  
  piVar6 = param_2;
  iVar8 = (int)(param_1[3] - param_1[2]) >> 0x1f;
  if ((int)(param_1[3] - param_1[2]) / 0x50 + iVar8 == iVar8) {
    puVar5 = param_1 + 1;
    FUN_00675e30();
    FUN_006764e0(puVar5);
    FUN_006764e0(puVar5);
    FUN_006764e0(puVar5);
    local_e4 = (int *)0x0;
    FUN_00675e30();
    piVar3 = piVar6;
    if (piVar6 != (int *)0x0) {
      InterlockedIncrement((LONG *)((int)piVar6 + *(int *)(piVar6[1] + 4) + 8));
    }
    FUN_00684180((int)param_1,(int)piVar3);
    iVar8 = 2;
    piVar3 = local_d0 + 2;
    do {
      piVar3[-1] = 0;
      piVar3[-2] = 0;
      *piVar3 = 0;
      piVar3 = piVar3 + 4;
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
    local_d8 = local_d0;
    local_e8 = param_1 + 7;
    local_dc = (uint *)0x0;
    do {
      if (*local_e8 == 0) {
        piVar3 = FUN_00571db0();
        piVar3 = (int *)FUN_0056e300(0x1c,0x10,0,0,piVar3);
        if (piVar3 == (int *)0x0) {
LAB_00684d09:
          piVar3 = (int *)0x0;
        }
        else {
          _DAT_007a0fec = _DAT_007a0fec + 1;
          piVar3[1] = 0x4001;
          *piVar3 = (int)jetSkinBlocks::vftable;
          puVar11 = (uint *)(piVar3 + 1);
          piVar3[3] = 0;
          piVar3[2] = 0;
          piVar3[4] = 0;
          piVar3[6] = 0;
          if ((*puVar11 & 0x40000000) != 0) {
            uVar4 = InterlockedDecrement((LONG *)puVar11);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            goto LAB_00684d09;
          }
          LOCK();
          *puVar11 = *puVar11 | 0x8000000;
          UNLOCK();
        }
        if (piVar3 != (int *)*local_e8) {
          if (piVar3 != (int *)0x0) {
            InterlockedIncrement(piVar3 + 1);
          }
          piVar1 = (int *)*local_e8;
          *local_e8 = (int)piVar3;
          if ((piVar1 != (int *)0x0) &&
             (uVar4 = InterlockedDecrement(piVar1 + 1), (uVar4 & 0x3fff) == 0)) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        if ((piVar3 != (int *)0x0) &&
           (uVar4 = InterlockedDecrement(piVar3 + 1), (uVar4 & 0x3fff) == 0)) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
        ppuStack_e0 = &PTR_s_bottom_007967e0;
        do {
          ppuVar9 = ppuStack_e0;
          iVar8 = FUN_00675d40(*ppuStack_e0);
          if ((iVar8 != 0) &&
             (pcVar10 = (char *)(*(int *)(iVar8 + 0x40) + (int)local_dc), pcVar10 != (char *)0x0)) {
            if (piVar6 != (int *)0x0) {
              InterlockedIncrement((LONG *)((int)piVar6 + *(int *)(piVar6[1] + 4) + 8));
            }
            FUN_0067cff0((int *)*param_1,&piStack_d4,piVar6,pcVar10);
            piVar6 = piStack_d4;
            FUN_0067a3c0();
            FUN_0067b710((int)piVar6,local_d8);
            pcVar10 = (char *)piVar6[0xe];
            iVar8 = 0;
            piVar3 = piVar6;
            InterlockedIncrement(piVar6 + 1);
            FUN_00680a30(extraout_ECX,pcVar10,auStack_a0,piVar3,iVar8);
            FUN_00682a30(*local_e8);
            FUN_006809c0();
            uVar4 = InterlockedDecrement(piVar6 + 1);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar6 + 0xc))();
              }
              FUN_0056f130();
            }
            piStack_d4 = (int *)0x0;
            piVar6 = param_2;
            ppuVar9 = ppuStack_e0;
          }
          ppuStack_e0 = ppuVar9 + 1;
        } while ((int)ppuStack_e0 < 0x7967ec);
      }
      iVar8 = FUN_00680e30((int *)&param_2);
      if (iVar8 == 0) {
        FUN_00679fc0("problems loading materials\n");
      }
      if (local_e8[1] == 0) {
        bVar12 = DAT_007a0b9c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar5 = FUN_0057c460();
        if (bVar12) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        iVar8 = FUN_0056e300(0xd8,0x10,0,0,puVar5);
        if (iVar8 == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_00679260(&param_2);
        }
        FUN_00684060();
        piVar3 = (int *)FUN_00679c30((int)piVar6,local_d8);
        if (piVar3 != (int *)0x0) {
          puVar11 = (uint *)(piVar3 + 1);
          if ((piVar3[1] & 0x40000000U) == 0) {
            LOCK();
            *puVar11 = *puVar11 | 0x8000000;
            UNLOCK();
          }
          else {
            uVar14 = extraout_ECX_00;
            uVar4 = InterlockedDecrement((LONG *)puVar11);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))(uVar14);
              }
              FUN_0056f130();
            }
            piVar3 = (int *)0x0;
          }
        }
        FUN_006847a0(local_e8 + -1,piVar3);
        puVar11 = (uint *)(piVar6 + 1);
        uVar4 = InterlockedDecrement((LONG *)puVar11);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          LVar7 = InterlockedExchangeAdd((LONG *)puVar11,-0x4000);
          if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
            uVar4 = *puVar11;
            pcVar2 = *(code **)(*piVar6 + 8);
            *puVar11 = 0xd0d0d0d0;
            (*pcVar2)(~(uVar4 >> 0x1f) & 1);
          }
        }
      }
      local_e4 = (int *)0x0;
      piVar6 = (int *)(local_d8[1] - *local_d8 >> 3);
      if (piVar6 != (int *)0x0) {
        ppuVar9 = (undefined **)*local_d8;
        ppuStack_e0 = ppuVar9;
        do {
          iVar8 = FUN_00691b60(ppuVar9,(undefined4 *)(local_e8[1] + 8),*ppuStack_e0);
          ppuVar9 = extraout_ECX_01;
          if (iVar8 < 0) {
            FUN_004320d2();
            DebugBreak();
            ppuVar9 = extraout_ECX_02;
          }
          ppuStack_e0 = ppuStack_e0 + 2;
          local_e4 = (int *)((int)local_e4 + 1);
        } while (local_e4 < piVar6);
      }
      local_e8 = local_e8 + 0x306;
      local_dc = (uint *)((int)local_dc + 0xec);
      local_d8 = local_d8 + 4;
      piVar6 = param_2;
    } while ((int)local_dc < 0x2c4);
    local_dc = auStack_a0;
    piStack_d4 = (int *)0x2;
    do {
      puVar11 = local_dc + -4;
      local_dc = puVar11;
      FUN_00691a80();
      uVar4 = *puVar11;
      if (uVar4 != 0) {
        bVar12 = DAT_007a0b9c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_007abfa0);
        }
        if (uVar4 != 0) {
          bVar13 = DAT_007a0b9c != 0;
          if (bVar13) {
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar5 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar5,(int *)&local_e4,uVar4);
          if (bVar13) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_e4 + 0x30))(uVar4);
          local_e4 = (int *)0x0;
          FUN_00574ba0();
        }
        if (bVar12) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      piStack_d4 = (int *)((int)piStack_d4 + -1);
    } while (-1 < (int)piStack_d4);
  }
  if (param_2 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(param_2[1] + 4) + 4 + (int)param_2);
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

