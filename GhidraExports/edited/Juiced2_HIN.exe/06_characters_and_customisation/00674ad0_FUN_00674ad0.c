// FUN_00674ad0 at 00674ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00674ad0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  float fVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  LONG LVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined **ppuVar18;
  bool bVar19;
  bool bVar20;
  undefined **local_550;
  undefined **local_54c;
  int *local_548;
  int *local_544;
  int local_540;
  int *local_53c;
  int *local_538;
  int local_534;
  undefined4 *local_530;
  int local_52c;
  int *piStack_524;
  int local_520;
  int *local_51c;
  int local_518;
  int *local_510;
  int iStack_50c;
  int iStack_500;
  int iStack_4fc;
  undefined1 auStack_4f8 [152];
  int local_460;
  float afStack_45c [89];
  int iStack_2f8;
  float afStack_2f4 [89];
  undefined1 auStack_190 [384];
  undefined4 uStack_10;
  
  if (param_2 == 0) goto LAB_00674b4e;
  bVar19 = false;
  piVar8 = param_1 + 2;
  piVar4 = (int *)(param_2 + 0x60c);
  iVar15 = 4;
  do {
    if (piVar4[-1] != piVar8[-1]) {
      bVar19 = true;
    }
    if (*piVar4 != *piVar8) {
      bVar19 = true;
    }
    if (piVar4[1] != piVar8[1]) {
      bVar19 = true;
    }
    if (piVar4[2] != piVar8[2]) {
      bVar19 = true;
    }
    if (piVar4[3] != piVar8[3]) {
      bVar19 = true;
    }
    piVar4 = piVar4 + 5;
    piVar8 = piVar8 + 5;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  do {
    DAT_0079f0c8 = DAT_007a0d48;
    FUN_005c9d60();
    if (bVar19) {
      if (param_2 != 0) {
        puVar12 = (undefined4 *)(param_2 + 0x608);
        puVar9 = param_1;
        for (iVar15 = 0x14; puVar9 = puVar9 + 1, iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar12 = *puVar9;
          puVar12 = puVar12 + 1;
        }
      }
      piVar4 = FUN_00571db0();
      local_544 = (int *)FUN_0056e300(0x1c,0x10,0,0,piVar4);
      if (local_544 == (int *)0x0) {
LAB_00674c07:
        local_544 = (int *)0x0;
      }
      else {
        _DAT_007a0fec = _DAT_007a0fec + 1;
        local_544[1] = 0x4001;
        *local_544 = (int)jetSkinBlocks::vftable;
        puVar1 = (uint *)(local_544 + 1);
        local_544[3] = 0;
        local_544[2] = 0;
        local_544[4] = 0;
        local_544[6] = 0;
        if ((*puVar1 & 0x40000000) != 0) {
          uVar5 = InterlockedDecrement((LONG *)puVar1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*local_544 + 0xc))();
            }
            FUN_0056f130();
          }
          goto LAB_00674c07;
        }
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      local_548 = param_1 + 1;
      local_550 = &PTR_DAT_00768748;
      local_53c = local_544;
      local_538 = local_548;
      do {
        if (*local_548 != 0) {
          pcVar6 = (char *)FUN_00675d40(*local_550);
          if ((pcVar6 == (char *)0x0) ||
             ((uint)((*(int *)(pcVar6 + 0x44) - *(int *)(pcVar6 + 0x40)) / 0xec) <= *local_548 - 1U)
             ) {
            DebugBreak();
          }
          else {
            iVar15 = *local_548 * 0xec + -0xec + *(int *)(pcVar6 + 0x40);
            if (*(char *)(iVar15 + 0x80) != '\0') {
              piVar4 = (int *)0x0;
              pcVar7 = (char *)FUN_00673500(pcVar6);
              piVar8 = DAT_007c8c4c;
              if (DAT_007c8c4c != (int *)0x0) {
                InterlockedIncrement
                          ((LONG *)((int)DAT_007c8c4c + *(int *)(DAT_007c8c4c[1] + 4) + 8));
              }
              piVar8 = FUN_0067cff0((int *)&PTR_vftable_007812e8,&local_510,piVar8,pcVar7);
              if (*piVar8 != 0) {
                InterlockedIncrement((LONG *)(*piVar8 + 4));
                piVar4 = (int *)*piVar8;
              }
              piVar8 = local_510;
              if (local_510 != (int *)0x0) {
                uVar5 = InterlockedDecrement(local_510 + 1);
                if ((uVar5 & 0x3fff) == 0) {
                  if (0x4000 < (uVar5 & 0x7ffc000)) {
                    (**(code **)(*piVar8 + 0xc))();
                  }
                  FUN_0056f130();
                }
                local_510 = (int *)0x0;
              }
              if (piVar4 == (int *)0x0) {
                FUN_004320d2();
                FUN_00679fc0("missing skin %s\n");
              }
              else {
                uVar5 = *(uint *)(iVar15 + 200) & 4;
                piVar8 = piVar4;
                InterlockedIncrement(piVar4 + 1);
                FUN_00680a30(auStack_4f8,pcVar6,(uint *)auStack_4f8,piVar8,uVar5);
                FUN_00682a30((int)local_544);
                FUN_006809c0();
                uVar5 = InterlockedDecrement(piVar4 + 1);
                if ((uVar5 & 0x3fff) == 0) {
                  if (0x4000 < (uVar5 & 0x7ffc000)) {
                    (**(code **)(*piVar4 + 0xc))();
                  }
                  FUN_0056f130();
                }
              }
            }
          }
        }
        local_548 = local_548 + 1;
        local_550 = local_550 + 1;
      } while ((int)local_550 < 0x768798);
      local_530 = (undefined4 *)0x0;
      local_534 = 0;
      local_52c = 0;
      local_51c = (int *)0x0;
      local_520 = 0;
      local_518 = 0;
      local_54c = &PTR_DAT_00768748;
      local_548 = local_538;
      do {
        if ((*local_548 != 0) && (iVar15 = FUN_00675d40(*local_54c), iVar15 != 0)) {
          iVar17 = *(int *)(iVar15 + 0x40);
          iVar16 = *local_548 * 0xec;
          iVar15 = iVar16 + -0xec + iVar17;
          local_540 = 0;
          if (0 < (*(int *)(iVar16 + -0x1c + iVar17) - *(int *)(iVar16 + -0x20 + iVar17)) / 0xc0) {
            local_550 = (undefined **)0x0;
            iVar17 = local_52c;
            do {
              iVar16 = *(int *)(iVar15 + 0xcc);
              if (local_530 == (undefined4 *)(iVar17 * 0xc0 + local_534)) {
                uVar5 = ((uint)(iVar17 * 3) >> 1) + 1;
                if (iVar17 == 0) {
                  uVar5 = 1;
                }
                FUN_00693a80(&local_534,uVar5);
                iVar17 = local_52c;
              }
              puVar9 = local_530 + 0x30;
              if (local_530 != (undefined4 *)0x0) {
                puVar12 = (undefined4 *)(iVar16 + (int)local_550);
                for (iVar14 = 0x30; iVar17 = local_52c, iVar14 != 0; iVar14 = iVar14 + -1) {
                  *local_530 = *puVar12;
                  puVar12 = puVar12 + 1;
                  local_530 = local_530 + 1;
                }
              }
              local_550 = (undefined **)((int)local_550 + 0xc0);
              local_540 = local_540 + 1;
              local_530 = puVar9;
            } while (local_540 < (*(int *)(iVar15 + 0xd0) - *(int *)(iVar15 + 0xcc)) / 0xc0);
          }
          local_550 = (undefined **)0x0;
          iVar17 = local_518;
          piVar4 = local_51c;
          if (0 < (int)(*(int *)(iVar15 + 0xe0) - *(int *)(iVar15 + 0xdc) & 0xfffffffcU)) {
            do {
              local_538 = (int *)(*(int *)(iVar15 + 0xdc) + (int)local_550 * 4);
              if (piVar4 == (int *)(local_520 + iVar17 * 4)) {
                uVar5 = ((uint)(iVar17 * 3) >> 1) + 1;
                if (iVar17 == 0) {
                  uVar5 = 1;
                }
                FUN_00692ca0(uVar5);
                iVar17 = local_518;
                piVar4 = local_51c;
              }
              piVar8 = piVar4 + 1;
              local_51c = piVar8;
              if (piVar4 != (int *)0x0) {
                iVar16 = *local_538;
                *piVar4 = iVar16;
                if (iVar16 != 0) {
                  InterlockedIncrement((LONG *)(iVar16 + 4));
                }
              }
              local_550 = (undefined **)((int)local_550 + 1);
              piVar4 = piVar8;
            } while ((int)local_550 < *(int *)(iVar15 + 0xe0) - *(int *)(iVar15 + 0xdc) >> 2);
          }
        }
        local_548 = local_548 + 1;
        local_54c = local_54c + 1;
      } while ((int)local_54c < 0x768798);
      iVar15 = FUN_00680ba0((int)local_544,&local_534);
      if (iVar15 == 0) {
        FUN_00679fc0("problems substituting textures for %s\n");
      }
      iVar15 = FUN_00680e30((int *)&DAT_007c8c4c);
      if (iVar15 == 0) {
        FUN_00679fc0("problems loading materials for %s\n");
      }
      iVar15 = FUN_006827c0(local_544,&local_520,param_3);
      if (iVar15 == 0) {
        FUN_00679fc0("problems moding textures for %s\n");
      }
      FUN_0066d080(&local_520);
      iVar15 = local_534;
      if (local_534 != 0) {
        bVar19 = DAT_007a0b9c != 0;
        if (bVar19) {
          EnterCriticalSection(DAT_007abfa0);
        }
        bVar20 = DAT_007a0b9c != 0;
        if (bVar20) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar9 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar9,(int *)&piStack_524,iVar15);
        if (bVar20) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_524 + 0x30))(iVar15);
        piStack_524 = (int *)0x0;
        FUN_00574ba0();
        if (bVar19) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      if (local_544 != (int *)0x0) {
        _memset(&iStack_2f8,0,0x168);
        local_544 = local_544 + 6;
        if ((*local_544 != 0) && (*(int *)(*local_544 + 0xc) != 0)) {
          local_550 = (undefined **)(param_1 + 0x55);
          local_54c = (undefined **)0x0;
          ppuVar18 = &PTR_DAT_00768580;
          do {
            iVar15 = FUN_00690fa0(*ppuVar18);
            if ((-1 < iVar15) && (fVar2 = (float)*local_550, fVar2 != 0.0)) {
              (&iStack_2f8)[(int)local_54c * 2] = iVar15;
              afStack_2f4[(int)local_54c * 2] = fVar2;
              local_54c = (undefined **)((int)local_54c + 1);
            }
            local_550 = local_550 + 1;
            ppuVar18 = ppuVar18 + 1;
          } while ((int)ppuVar18 < 0x768634);
          FUN_006770b0(*local_544,(int)&iStack_2f8,(uint)local_54c);
          uStack_10 = 0;
          FUN_00677170((int *)*local_544,(int)auStack_190,0,local_544);
          *(undefined4 *)(param_2 + 0x5dc) = 1;
        }
      }
      FUN_0068c930(param_2,(int *)&local_53c);
      piVar4 = local_53c;
      if (local_53c != (int *)0x0) {
        puVar1 = (uint *)(local_53c + 1);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          LVar10 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar10 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar3 = *(code **)(*piVar4 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar5 >> 0x1f) & 1);
          }
        }
        local_53c = (int *)0x0;
      }
    }
    else {
      piVar4 = *(int **)(param_2 + 0x55c);
      if (piVar4 != (int *)0x0) {
        InterlockedIncrement(piVar4 + 1);
        _memset(&local_460,0,0x168);
        if ((piVar4[6] != 0) && (*(int *)(piVar4[6] + 0xc) != 0)) {
          local_550 = (undefined **)(param_1 + 0x55);
          local_54c = (undefined **)0x0;
          ppuVar18 = &PTR_DAT_00768580;
          do {
            iVar15 = FUN_00690fa0(*ppuVar18);
            if ((-1 < iVar15) && (fVar2 = (float)*local_550, fVar2 != 0.0)) {
              (&local_460)[(int)local_54c * 2] = iVar15;
              afStack_45c[(int)local_54c * 2] = fVar2;
              local_54c = (undefined **)((int)local_54c + 1);
            }
            local_550 = local_550 + 1;
            ppuVar18 = ppuVar18 + 1;
          } while ((int)ppuVar18 < 0x768634);
          FUN_006770b0(piVar4[6],(int)&local_460,(uint)local_54c);
          *(undefined4 *)(param_2 + 0x5dc) = 1;
        }
        *(uint *)(param_2 + 0x560) = *(uint *)(param_2 + 0x560) & 0xfffffeff;
        puVar1 = (uint *)(piVar4 + 1);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          LVar10 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar10 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar3 = *(code **)(*piVar4 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar5 >> 0x1f) & 1);
          }
        }
      }
    }
    FUN_005c9d60();
    DAT_0079ef80 = DAT_007a0d48;
    if (((DAT_0079f0c8 == 0) && (DAT_007a0d48 == 0)) || (DAT_00768744 == 0)) {
      FUN_0056e550();
      FUN_0056e7d0();
      if (iStack_50c == 0) {
        FUN_0056e9a0(0x10);
        puVar9 = (undefined4 *)(iStack_4fc + 8 + iStack_500);
        *(undefined4 *)(iStack_500 + 0x100030) = 1;
      }
      else {
        puVar9 = (undefined4 *)(iStack_4fc + 0x80020 + iStack_500);
      }
      iStack_4fc = iStack_4fc + 0x10;
      if (puVar9 != (undefined4 *)0x0) {
        bVar19 = DAT_007a0c54 == 0;
        *puVar9 = jet::internal::ThreadCmdBase::ICommand::vftable;
        puVar9[1] = 1;
        if (bVar19) {
          uVar11 = 0;
        }
        else {
          piVar4 = FUN_0057b870();
          if ((piVar4[1] - *piVar4 & 0xfffffffcU) == 0) {
            uVar11 = 0xffffffff;
          }
          else {
            puVar12 = FUN_0057b870();
            uVar11 = *(undefined4 *)(puVar12[1] + -4);
          }
        }
        puVar9[2] = uVar11;
        puVar13 = FUN_00574ec0();
        puVar9[3] = (uint)(byte)puVar13[*(int *)(puVar13 + 100)];
        *puVar9 = ThreadCmd_ClearAvatarDescriptionSpecificFileSystem::vftable;
      }
      FUN_0056e870();
      if (param_2 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
        puVar1 = (uint *)(piVar4 + 1);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          LVar10 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar10 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar3 = *(code **)(*piVar4 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar3)(~(uVar5 >> 0x1f) & 1);
          }
        }
      }
      return;
    }
    do {
    } while (DAT_007a0d48 != 0);
LAB_00674b4e:
    bVar19 = true;
  } while( true );
}

