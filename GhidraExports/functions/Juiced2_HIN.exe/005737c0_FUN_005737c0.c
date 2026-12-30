// FUN_005737c0 at 005737c0

void FUN_005737c0(void)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined4 extraout_ECX_18;
  undefined4 extraout_ECX_19;
  undefined4 extraout_ECX_20;
  undefined4 extraout_ECX_21;
  undefined4 extraout_ECX_22;
  undefined4 extraout_ECX_23;
  undefined4 extraout_ECX_24;
  undefined4 extraout_ECX_25;
  undefined4 extraout_ECX_26;
  undefined4 extraout_ECX_27;
  undefined4 extraout_ECX_28;
  undefined4 extraout_ECX_29;
  undefined4 extraout_ECX_30;
  undefined4 extraout_ECX_31;
  undefined4 extraout_ECX_32;
  undefined4 extraout_ECX_33;
  undefined4 extraout_ECX_34;
  undefined4 extraout_ECX_35;
  undefined4 extraout_ECX_36;
  undefined4 extraout_ECX_37;
  undefined4 extraout_ECX_38;
  undefined4 extraout_ECX_39;
  undefined4 extraout_ECX_40;
  undefined4 uVar8;
  undefined4 extraout_ECX_41;
  int iVar9;
  code *pcVar10;
  bool bVar11;
  undefined4 *local_28 [2];
  uint local_20;
  char local_1c [24];
  
  bVar11 = DAT_007a0b9c != 0;
  if (bVar11) {
    EnterCriticalSection(DAT_007abfa0);
  }
  local_20 = (uint)bVar11;
  piVar4 = (int *)FUN_00573720();
  if (DAT_007a0be0 != 0) goto LAB_00574b78;
  DAT_007a0be0 = 1;
  piVar5 = (int *)FUN_00571ed0();
  iVar9 = *piVar5;
  if (iVar9 != piVar4[1]) {
    if (iVar9 != 0) {
      InterlockedIncrement((LONG *)(iVar9 + 4));
    }
    iVar9 = piVar4[1];
    piVar4[1] = *piVar5;
    if (iVar9 != 0) {
      FUN_005a0220();
    }
  }
  local_28[0] = (undefined4 *)0x0;
  if (*piVar4 != 0) {
    *piVar4 = 0;
    FUN_005a0220();
  }
  FUN_00572350((int *)local_28);
  local_28[0] = (undefined4 *)0x0;
  if (piVar4[0x11] != 0) {
    piVar4[0x11] = 0;
    FUN_005a0220();
  }
  FUN_00572350((int *)local_28);
  local_28[0] = (undefined4 *)0x0;
  if (piVar4[0x13] != 0) {
    piVar4[0x13] = 0;
    FUN_005a0220();
  }
  FUN_00572350((int *)local_28);
  if (DAT_007a0bb0 == 0) {
    iVar9 = piVar4[1];
    if (iVar9 != piVar4[3]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      iVar9 = piVar4[3];
      piVar4[3] = piVar4[1];
      if (iVar9 != 0) {
        FUN_005a0220();
      }
    }
  }
  else {
    piVar5 = FUN_00571db0();
    puVar6 = (undefined4 *)FUN_0056e300(0x50,0x10,0,0,piVar5);
    if (puVar6 == (undefined4 *)0x0) {
LAB_005738e9:
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00571980(puVar6,1);
      puVar1 = puVar6 + 1;
      *puVar6 = jet::CSimpleHeapAllocator::vftable;
      puVar6[5] = 0;
      puVar6[0x13] = 0;
      *(undefined1 *)(puVar6 + 6) = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        FUN_005a0220();
        goto LAB_005738e9;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    local_28[0] = puVar6;
    if (puVar6 != (undefined4 *)piVar4[3]) {
      if (puVar6 != (undefined4 *)0x0) {
        InterlockedIncrement(puVar6 + 1);
      }
      iVar9 = piVar4[3];
      piVar4[3] = (int)puVar6;
      if (iVar9 != 0) {
        FUN_005a0220();
      }
    }
    FUN_005f8c70();
    piVar5 = (int *)FUN_00574f80();
    FUN_0057cb40(*piVar5);
    FUN_005f8c70();
    piVar5 = (int *)FUN_00574f80();
    FUN_00570730(extraout_ECX,(char *)(*piVar5 + 0x18),"%s");
    FUN_005f8c70();
  }
  iVar9 = 6;
  do {
    if (DAT_007a0bb4 == 0) {
      iVar2 = piVar4[1];
      if (iVar2 == piVar4[iVar9]) goto LAB_00573bb0;
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(iVar2 + 4));
      }
      piVar5 = (int *)piVar4[iVar9];
      piVar4[iVar9] = piVar4[1];
joined_r0x00573b83:
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    else {
      if (iVar9 == 6) {
        piVar5 = FUN_00571db0();
        piVar5 = (int *)FUN_0056e300(0x50,0x10,0,0,piVar5);
        if (piVar5 == (int *)0x0) {
LAB_00573a03:
          piVar5 = (int *)0x0;
        }
        else {
          FUN_00571980(piVar5,1);
          piVar5[5] = 0;
          piVar5[0x13] = 0;
          *(undefined1 *)(piVar5 + 6) = 0;
          puVar1 = (uint *)(piVar5 + 1);
          *piVar5 = (int)jet::CSimpleHeapAllocator::vftable;
          if ((*puVar1 & 0x40000000) != 0) {
            FUN_005a0220();
            goto LAB_00573a03;
          }
          LOCK();
          *puVar1 = *puVar1 | 0x8000000;
          UNLOCK();
        }
        if (piVar5 != (int *)piVar4[6]) {
          if (piVar5 != (int *)0x0) {
            InterlockedIncrement(piVar5 + 1);
          }
          iVar2 = piVar4[6];
          piVar4[6] = (int)piVar5;
          if (iVar2 != 0) {
            FUN_005a0220();
          }
        }
        if ((piVar5 != (int *)0x0) &&
           (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar5 = (int *)piVar4[6];
        if (piVar5 != (int *)0x0) {
          InterlockedIncrement(piVar5 + 1);
          if ((piVar5[1] & 0x40000000U) == 0) {
            LOCK();
            piVar5[1] = piVar5[1] | 0x8000000;
            UNLOCK();
          }
          else {
            FUN_005a0220();
            piVar5 = (int *)0x0;
          }
        }
        FUN_0057cb40((int)piVar5);
        uVar8 = extraout_ECX_00;
        if ((piVar5 != (int *)0x0) &&
           (uVar7 = InterlockedDecrement(piVar5 + 1), uVar8 = extraout_ECX_01, (uVar7 & 0x3fff) == 0
           )) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
          uVar8 = extraout_ECX_02;
        }
        FUN_00570730(uVar8,local_1c,"Car%d");
        piVar5 = (int *)piVar4[6];
        uVar8 = extraout_ECX_03;
        if (piVar5 != (int *)0x0) {
          InterlockedIncrement(piVar5 + 1);
          if ((piVar5[1] & 0x40000000U) == 0) {
            LOCK();
            piVar5[1] = piVar5[1] | 0x8000000;
            UNLOCK();
            uVar8 = extraout_ECX_04;
          }
          else {
            FUN_005a0220();
            piVar5 = (int *)0x0;
            uVar8 = extraout_ECX_05;
          }
        }
        FUN_00570730(uVar8,(char *)(piVar5 + 6),"%s");
        goto joined_r0x00573b83;
      }
      iVar2 = piVar4[6];
      if (iVar2 != piVar4[iVar9]) {
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(iVar2 + 4));
        }
        iVar2 = piVar4[iVar9];
        piVar4[iVar9] = piVar4[6];
        if (iVar2 != 0) {
          FUN_005a0220();
        }
      }
    }
LAB_00573bb0:
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0xe);
  if (DAT_007a0bb8 == 0) {
    iVar9 = piVar4[1];
    if (iVar9 != piVar4[0xe]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      piVar5 = (int *)piVar4[0xe];
      piVar4[0xe] = piVar4[1];
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        goto LAB_00573e27;
      }
    }
  }
  else {
    piVar5 = FUN_00571db0();
    piVar5 = (int *)FUN_0056e300(0x50,0x10,0,0,piVar5);
    if (piVar5 == (int *)0x0) {
LAB_00573c3a:
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00571980(piVar5,1);
      puVar1 = (uint *)(piVar5 + 1);
      *piVar5 = (int)jet::CSimpleHeapAllocator::vftable;
      piVar5[5] = 0;
      piVar5[0x13] = 0;
      *(undefined1 *)(piVar5 + 6) = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        goto LAB_00573c3a;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    pcVar10 = InterlockedDecrement_exref;
    if (piVar5 != (int *)piVar4[0xe]) {
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
      }
      pcVar10 = InterlockedDecrement_exref;
      piVar3 = (int *)piVar4[0xe];
      piVar4[0xe] = (int)piVar5;
      if ((piVar3 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar3 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((piVar5 != (int *)0x0) && (uVar7 = (*pcVar10)(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar5 = (int *)piVar4[0xe];
    if ((piVar5 != (int *)0x0) && (InterlockedIncrement(piVar5 + 1), piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_0057cb40((int)piVar5);
    uVar8 = extraout_ECX_06;
    if ((piVar5 != (int *)0x0) &&
       (uVar7 = (*pcVar10)(piVar5 + 1), uVar8 = extraout_ECX_07, (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      uVar8 = extraout_ECX_08;
    }
    piVar5 = (int *)piVar4[0xe];
    if ((piVar5 != (int *)0x0) &&
       (InterlockedIncrement(piVar5 + 1), uVar8 = extraout_ECX_09, piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        uVar8 = 0x8000000;
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        uVar8 = extraout_ECX_10;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
          uVar8 = extraout_ECX_11;
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_00570730(uVar8,(char *)(piVar5 + 6),"%s");
    if ((piVar5 != (int *)0x0) && (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
LAB_00573e27:
      FUN_0056f130();
    }
  }
  if (DAT_007a0bb0 == 0) {
    if (DAT_007a0bc0 == 0) {
      iVar9 = piVar4[1];
      if (iVar9 != piVar4[4]) {
        if (iVar9 != 0) {
          InterlockedIncrement((LONG *)(iVar9 + 4));
        }
        iVar9 = piVar4[4];
        piVar4[4] = piVar4[1];
        if (iVar9 != 0) {
          FUN_005a0220();
        }
      }
    }
    else {
      piVar5 = FUN_00571db0();
      piVar5 = (int *)FUN_0056e300(0x50,0x10,0,0,piVar5);
      if (piVar5 == (int *)0x0) {
LAB_00573eed:
        piVar5 = (int *)0x0;
      }
      else {
        FUN_00571980(piVar5,1);
        puVar1 = (uint *)(piVar5 + 1);
        *piVar5 = (int)jet::CSimpleHeapAllocator::vftable;
        piVar5[5] = 0;
        piVar5[0x13] = 0;
        *(undefined1 *)(piVar5 + 6) = 0;
        if ((*puVar1 & 0x40000000) != 0) {
          FUN_005a0220();
          goto LAB_00573eed;
        }
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      if (piVar5 != (int *)piVar4[4]) {
        if (piVar5 != (int *)0x0) {
          InterlockedIncrement(piVar5 + 1);
        }
        iVar9 = piVar4[4];
        piVar4[4] = (int)piVar5;
        if (iVar9 != 0) {
          FUN_005a0220();
        }
      }
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar5 = (int *)piVar4[4];
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
        if ((piVar5[1] & 0x40000000U) == 0) {
          LOCK();
          piVar5[1] = piVar5[1] | 0x8000000;
          UNLOCK();
        }
        else {
          FUN_005a0220();
          piVar5 = (int *)0x0;
        }
      }
      FUN_0057cb40((int)piVar5);
      uVar8 = extraout_ECX_12;
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), uVar8 = extraout_ECX_13, (uVar7 & 0x3fff) == 0))
      {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
        uVar8 = extraout_ECX_14;
      }
      piVar5 = (int *)piVar4[4];
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
        if ((piVar5[1] & 0x40000000U) == 0) {
          LOCK();
          piVar5[1] = piVar5[1] | 0x8000000;
          UNLOCK();
          uVar8 = extraout_ECX_15;
        }
        else {
          FUN_005a0220();
          piVar5 = (int *)0x0;
          uVar8 = extraout_ECX_16;
        }
      }
      FUN_00570730(uVar8,(char *)(piVar5 + 6),"%s");
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  else {
    iVar9 = piVar4[3];
    if (iVar9 != piVar4[4]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      piVar5 = (int *)piVar4[4];
      piVar4[4] = piVar4[3];
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (DAT_007a0bc4 == 0) {
    iVar9 = piVar4[1];
    if (iVar9 != piVar4[5]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      piVar5 = (int *)piVar4[5];
      piVar4[5] = piVar4[1];
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        goto LAB_005742c9;
      }
    }
  }
  else {
    piVar5 = FUN_00571db0();
    piVar5 = (int *)FUN_0056e300(0x50,0x10,0,0,piVar5);
    if (piVar5 == (int *)0x0) {
LAB_005740dc:
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00571980(piVar5,1);
      puVar1 = (uint *)(piVar5 + 1);
      *piVar5 = (int)jet::CSimpleHeapAllocator::vftable;
      piVar5[5] = 0;
      piVar5[0x13] = 0;
      *(undefined1 *)(piVar5 + 6) = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        goto LAB_005740dc;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    pcVar10 = InterlockedDecrement_exref;
    if (piVar5 != (int *)piVar4[5]) {
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
      }
      pcVar10 = InterlockedDecrement_exref;
      piVar3 = (int *)piVar4[5];
      piVar4[5] = (int)piVar5;
      if ((piVar3 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar3 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((piVar5 != (int *)0x0) && (uVar7 = (*pcVar10)(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar5 = (int *)piVar4[5];
    if ((piVar5 != (int *)0x0) && (InterlockedIncrement(piVar5 + 1), piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_0057cb40((int)piVar5);
    uVar8 = extraout_ECX_17;
    if ((piVar5 != (int *)0x0) &&
       (uVar7 = (*pcVar10)(piVar5 + 1), uVar8 = extraout_ECX_18, (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      uVar8 = extraout_ECX_19;
    }
    piVar5 = (int *)piVar4[5];
    if ((piVar5 != (int *)0x0) &&
       (InterlockedIncrement(piVar5 + 1), uVar8 = extraout_ECX_20, piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        uVar8 = 0x8000000;
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        uVar8 = extraout_ECX_21;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
          uVar8 = extraout_ECX_22;
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_00570730(uVar8,(char *)(piVar5 + 6),"%s");
    if ((piVar5 != (int *)0x0) && (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
LAB_005742c9:
      FUN_0056f130();
    }
  }
  if (DAT_007a0bc8 == 0) {
    iVar9 = piVar4[1];
    if (iVar9 != piVar4[0x12]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      piVar5 = (int *)piVar4[0x12];
      piVar4[0x12] = piVar4[1];
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        goto LAB_00574539;
      }
    }
  }
  else {
    piVar5 = FUN_00571db0();
    piVar5 = (int *)FUN_0056e300(0x50,0x10,0,0,piVar5);
    if (piVar5 == (int *)0x0) {
LAB_0057434c:
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00571980(piVar5,1);
      puVar1 = (uint *)(piVar5 + 1);
      *piVar5 = (int)jet::CSimpleHeapAllocator::vftable;
      piVar5[5] = 0;
      piVar5[0x13] = 0;
      *(undefined1 *)(piVar5 + 6) = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        goto LAB_0057434c;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    pcVar10 = InterlockedDecrement_exref;
    if (piVar5 != (int *)piVar4[0x12]) {
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
      }
      pcVar10 = InterlockedDecrement_exref;
      piVar3 = (int *)piVar4[0x12];
      piVar4[0x12] = (int)piVar5;
      if ((piVar3 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar3 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((piVar5 != (int *)0x0) && (uVar7 = (*pcVar10)(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar5 = (int *)piVar4[0x12];
    if ((piVar5 != (int *)0x0) && (InterlockedIncrement(piVar5 + 1), piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_0057cb40((int)piVar5);
    uVar8 = extraout_ECX_23;
    if ((piVar5 != (int *)0x0) &&
       (uVar7 = (*pcVar10)(piVar5 + 1), uVar8 = extraout_ECX_24, (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      uVar8 = extraout_ECX_25;
    }
    piVar5 = (int *)piVar4[0x12];
    if ((piVar5 != (int *)0x0) &&
       (InterlockedIncrement(piVar5 + 1), uVar8 = extraout_ECX_26, piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        uVar8 = 0x8000000;
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        uVar8 = extraout_ECX_27;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
          uVar8 = extraout_ECX_28;
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_00570730(uVar8,(char *)(piVar5 + 6),"%s");
    if ((piVar5 != (int *)0x0) && (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
LAB_00574539:
      FUN_0056f130();
    }
  }
  if (DAT_007a0bd0 == 0) {
    iVar9 = piVar4[1];
    if (iVar9 != piVar4[0x10]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      piVar5 = (int *)piVar4[0x10];
      piVar4[0x10] = piVar4[1];
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        goto LAB_005747a9;
      }
    }
  }
  else {
    piVar5 = FUN_00571db0();
    piVar5 = (int *)FUN_0056e300(0x50,0x10,0,0,piVar5);
    if (piVar5 == (int *)0x0) {
LAB_005745bc:
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00571980(piVar5,1);
      puVar1 = (uint *)(piVar5 + 1);
      *piVar5 = (int)jet::CSimpleHeapAllocator::vftable;
      piVar5[5] = 0;
      piVar5[0x13] = 0;
      *(undefined1 *)(piVar5 + 6) = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        goto LAB_005745bc;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    pcVar10 = InterlockedDecrement_exref;
    if (piVar5 != (int *)piVar4[0x10]) {
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
      }
      pcVar10 = InterlockedDecrement_exref;
      piVar3 = (int *)piVar4[0x10];
      piVar4[0x10] = (int)piVar5;
      if ((piVar3 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar3 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((piVar5 != (int *)0x0) && (uVar7 = (*pcVar10)(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar5 = (int *)piVar4[0x10];
    if ((piVar5 != (int *)0x0) && (InterlockedIncrement(piVar5 + 1), piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_0057cb40((int)piVar5);
    uVar8 = extraout_ECX_29;
    if ((piVar5 != (int *)0x0) &&
       (uVar7 = (*pcVar10)(piVar5 + 1), uVar8 = extraout_ECX_30, (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      uVar8 = extraout_ECX_31;
    }
    piVar5 = (int *)piVar4[0x10];
    if ((piVar5 != (int *)0x0) &&
       (InterlockedIncrement(piVar5 + 1), uVar8 = extraout_ECX_32, piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        uVar8 = 0x8000000;
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        uVar8 = extraout_ECX_33;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
          uVar8 = extraout_ECX_34;
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_00570730(uVar8,(char *)(piVar5 + 6),"%s");
    if ((piVar5 != (int *)0x0) && (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
LAB_005747a9:
      FUN_0056f130();
    }
  }
  if (DAT_007a0bd4 == 0) {
    iVar9 = piVar4[1];
    if (iVar9 != piVar4[0x14]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      piVar5 = (int *)piVar4[0x14];
      piVar4[0x14] = piVar4[1];
      if ((piVar5 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        goto LAB_00574a19;
      }
    }
  }
  else {
    piVar5 = FUN_00571db0();
    piVar5 = (int *)FUN_0056e300(0x50,0x10,0,0,piVar5);
    if (piVar5 == (int *)0x0) {
LAB_0057482c:
      piVar5 = (int *)0x0;
    }
    else {
      FUN_00571980(piVar5,1);
      puVar1 = (uint *)(piVar5 + 1);
      *piVar5 = (int)jet::CSimpleHeapAllocator::vftable;
      piVar5[5] = 0;
      piVar5[0x13] = 0;
      *(undefined1 *)(piVar5 + 6) = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        uVar7 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        goto LAB_0057482c;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    pcVar10 = InterlockedDecrement_exref;
    if (piVar5 != (int *)piVar4[0x14]) {
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
      }
      pcVar10 = InterlockedDecrement_exref;
      piVar3 = (int *)piVar4[0x14];
      piVar4[0x14] = (int)piVar5;
      if ((piVar3 != (int *)0x0) &&
         (uVar7 = InterlockedDecrement(piVar3 + 1), (uVar7 & 0x3fff) == 0)) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((piVar5 != (int *)0x0) && (uVar7 = (*pcVar10)(piVar5 + 1), (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar5 = (int *)piVar4[0x14];
    if ((piVar5 != (int *)0x0) && (InterlockedIncrement(piVar5 + 1), piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_0057cb40((int)piVar5);
    uVar8 = extraout_ECX_35;
    if ((piVar5 != (int *)0x0) &&
       (uVar7 = (*pcVar10)(piVar5 + 1), uVar8 = extraout_ECX_36, (uVar7 & 0x3fff) == 0)) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
      uVar8 = extraout_ECX_37;
    }
    piVar5 = (int *)piVar4[0x14];
    if ((piVar5 != (int *)0x0) &&
       (InterlockedIncrement(piVar5 + 1), uVar8 = extraout_ECX_38, piVar5 != (int *)0x0)) {
      puVar1 = (uint *)(piVar5 + 1);
      if ((piVar5[1] & 0x40000000U) == 0) {
        uVar8 = 0x8000000;
        LOCK();
        *puVar1 = *puVar1 | 0x8000000;
        UNLOCK();
      }
      else {
        uVar7 = (*pcVar10)(puVar1);
        uVar8 = extraout_ECX_39;
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          FUN_0056f130();
          uVar8 = extraout_ECX_40;
        }
        piVar5 = (int *)0x0;
      }
    }
    FUN_00570730(uVar8,(char *)(piVar5 + 6),"%s");
    if ((piVar5 != (int *)0x0) && (uVar7 = InterlockedDecrement(piVar5 + 1), (uVar7 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
LAB_00574a19:
      FUN_0056f130();
    }
  }
  if (DAT_007a0bcc == 0) {
    iVar9 = piVar4[1];
    if (iVar9 != piVar4[0xf]) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      iVar9 = piVar4[0xf];
      piVar4[0xf] = piVar4[1];
      if (iVar9 != 0) {
        FUN_005a0220();
      }
    }
  }
  else {
    piVar5 = FUN_00571db0();
    puVar6 = (undefined4 *)FUN_00401063(0x50,0x10,0,0,piVar5);
    if (puVar6 == (undefined4 *)0x0) {
LAB_00574a71:
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00571980(puVar6,1);
      puVar1 = puVar6 + 1;
      *puVar6 = jet::CSimpleHeapAllocator::vftable;
      puVar6[5] = 0;
      puVar6[0x13] = 0;
      *(undefined1 *)(puVar6 + 6) = 0;
      if ((*puVar1 & 0x40000000) != 0) {
        FUN_005a0220();
        goto LAB_00574a71;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
    local_28[0] = puVar6;
    if (puVar6 != (undefined4 *)piVar4[0xf]) {
      if (puVar6 != (undefined4 *)0x0) {
        InterlockedIncrement(puVar6 + 1);
      }
      iVar9 = piVar4[0xf];
      piVar4[0xf] = (int)puVar6;
      if (iVar9 != 0) {
        FUN_005a0220();
      }
    }
    FUN_005f8c70();
    piVar5 = (int *)FUN_00574f80();
    FUN_0057cb40(*piVar5);
    FUN_005f8c70();
    piVar5 = (int *)FUN_00574f80();
    FUN_00570730(extraout_ECX_41,(char *)(*piVar5 + 0x18),"%s");
    FUN_005f8c70();
    FUN_00574d10();
  }
  if (DAT_007a0bac == 0) {
    iVar9 = piVar4[1];
    if (iVar9 == piVar4[2]) goto LAB_00574b78;
    if (iVar9 != 0) {
      InterlockedIncrement((LONG *)(iVar9 + 4));
    }
    iVar9 = piVar4[2];
    piVar4[2] = piVar4[1];
  }
  else {
    iVar9 = piVar4[0x10];
    if (iVar9 == piVar4[2]) goto LAB_00574b78;
    if (iVar9 != 0) {
      InterlockedIncrement((LONG *)(iVar9 + 4));
    }
    iVar9 = piVar4[2];
    piVar4[2] = piVar4[0x10];
  }
  if (iVar9 != 0) {
    FUN_005a0220();
  }
LAB_00574b78:
  if (local_20 != 0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return;
}

