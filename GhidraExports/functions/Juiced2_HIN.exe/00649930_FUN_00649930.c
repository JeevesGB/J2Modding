// FUN_00649930 at 00649930

undefined4 __fastcall FUN_00649930(int param_1)

{
  LONG *lpAddend;
  char cVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  int *unaff_EBX;
  int *unaff_ESI;
  int iVar13;
  int *unaff_EDI;
  bool bVar14;
  int *piVar15;
  int *piVar16;
  int *piStack_d0;
  int *piStack_c8;
  int *local_c4;
  int *local_c0;
  int *piStack_bc;
  int local_b4;
  int *local_b0;
  undefined1 auStack_ac [4];
  uint uStack_a8;
  int iStack_a4;
  uint uStack_9c;
  int iStack_98;
  int aiStack_94 [36];
  
  piStack_d0 = (int *)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = FUN_00649f00(param_1);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x18);
    piStack_d0 = (int *)&stack0xfffffffc;
  }
  FUN_0063f410(&local_c4,iVar4 + 0x800,1);
  FUN_0063f410(&local_c0,0x800,1);
  local_b4 = 0;
  local_b0 = (int *)0x8;
  (**(code **)(*local_c4 + 0x28))();
  FUN_00641890();
  (**(code **)(*local_c0 + 0x18))();
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 8);
  piStack_bc = (int *)(param_1 + 8);
  if (iVar4 != *(int *)(param_1 + 8)) {
    do {
      pbVar11 = *(byte **)(iVar4 + 0x10);
      uVar5 = *(int *)(iVar4 + 0x14) - (int)pbVar11;
      pbVar3 = DAT_007b5b48;
      if (uVar5 == DAT_007b5b4c - (int)DAT_007b5b48) {
        for (; 3 < uVar5; uVar5 = uVar5 - 4) {
          if (*(int *)pbVar11 != *(int *)pbVar3) goto LAB_006499fb;
          pbVar11 = pbVar11 + 4;
          pbVar3 = pbVar3 + 4;
        }
        if (uVar5 == 0) {
LAB_00649a58:
          iVar6 = 0;
        }
        else {
LAB_006499fb:
          iVar13 = (uint)*pbVar11 - (uint)*pbVar3;
          if (iVar13 == 0) {
            if (uVar5 == 1) goto LAB_00649a58;
            iVar13 = (uint)pbVar11[1] - (uint)pbVar3[1];
            if (iVar13 == 0) {
              if (uVar5 == 2) goto LAB_00649a58;
              iVar13 = (uint)pbVar11[2] - (uint)pbVar3[2];
              if (iVar13 == 0) {
                if ((uVar5 == 3) || (iVar13 = (uint)pbVar11[3] - (uint)pbVar3[3], iVar13 == 0))
                goto LAB_00649a58;
              }
            }
          }
          iVar6 = 1;
          if (iVar13 < 1) {
            iVar6 = -1;
          }
        }
        if (iVar6 != 0) goto LAB_00649ce9;
        piVar16 = *(int **)(iVar4 + 0x20);
        if (piVar16 != (int *)0x0) {
          InterlockedIncrement(piVar16 + 1);
        }
        iStack_98 = (**(code **)(*piVar16 + 0x38))();
        iStack_a4 = local_b4;
        (**(code **)(*piVar16 + 0x28))(0);
        InterlockedIncrement(piVar16 + 1);
        piStack_d0 = piVar16;
        FUN_0063dad0(unaff_EBX,&piStack_d0,uStack_9c);
        uVar5 = InterlockedDecrement(piVar16 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar16 + 0xc))();
          }
          FUN_0056f130();
        }
        (**(code **)(*local_c4 + 0x1c))(piVar16[3],uStack_9c);
        local_c0 = (int *)((int)local_c0 + iStack_a4);
        local_c4 = (int *)((int)local_c4 + 1);
        _memset(&iStack_98,0,0x80);
        piVar15 = piStack_d0;
        pcVar10 = *(char **)(iVar4 + 0x10);
        piVar12 = &iStack_98;
        do {
          cVar1 = *pcVar10;
          *(char *)piVar12 = cVar1;
          pcVar10 = pcVar10 + 1;
          piVar12 = (int *)((int)piVar12 + 1);
        } while (cVar1 != '\0');
        (**(code **)(*piStack_d0 + 0x20))(&iStack_98,0x80);
        (**(code **)(*piVar15 + 0x20))(auStack_ac,4);
        iVar13 = *(int *)(iVar4 + 0xc);
        if (iVar13 == 0) {
          iVar13 = *(int *)(iVar4 + 4);
          if (iVar4 == *(int *)(iVar13 + 0xc)) {
            do {
              iVar4 = iVar13;
              iVar13 = *(int *)(iVar4 + 4);
            } while (iVar4 == *(int *)(iVar13 + 0xc));
          }
          if (*(int *)(iVar4 + 0xc) != iVar13) {
            iVar4 = iVar13;
          }
        }
        else {
          for (iVar6 = *(int *)(iVar13 + 8); iVar4 = iVar13, iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)
              ) {
            iVar13 = iVar6;
          }
        }
        iVar13 = *piStack_bc;
        unaff_EBX = (int *)FUN_0042b375((undefined4 *)(iVar13 + 4),(undefined4 *)(iVar13 + 8),
                                        (undefined4 *)(iVar13 + 0xc));
        piVar12 = (int *)unaff_EBX[8];
        if (piVar12 != (int *)0x0) {
          uVar5 = InterlockedDecrement(piVar12 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar12 + 0xc))();
            }
            FUN_0056f130();
          }
          unaff_EBX[8] = 0;
        }
        iVar13 = unaff_EBX[4];
        if (iVar13 != 0) {
          bVar14 = DAT_007a0b9c != 0;
          if (bVar14) {
            EnterCriticalSection(DAT_007abfa0);
          }
          uStack_a8 = (uint)bVar14;
          if (iVar13 != 0) {
            bVar14 = DAT_007a0b9c != 0;
            if (bVar14) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar7 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar7,(int *)&local_b0,iVar13);
            if (bVar14) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_b0 + 0x30))(iVar13);
            local_b0 = (int *)0x0;
            FUN_00574ba0();
          }
          if (uStack_a8 != 0) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        if (unaff_EBX != (int *)0x0) {
          FUN_0056e3b0((int)unaff_EBX);
        }
        piStack_bc[1] = piStack_bc[1] + -1;
        uVar5 = InterlockedDecrement(piVar16 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar16 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      else {
LAB_00649ce9:
        iVar13 = *(int *)(iVar4 + 0xc);
        if (iVar13 == 0) {
          iVar13 = *(int *)(iVar4 + 4);
          if (iVar4 == *(int *)(iVar13 + 0xc)) {
            do {
              iVar4 = iVar13;
              iVar13 = *(int *)(iVar4 + 4);
            } while (iVar4 == *(int *)(iVar13 + 0xc));
          }
          if (*(int *)(iVar4 + 0xc) != iVar13) {
            iVar4 = iVar13;
          }
        }
        else {
          for (iVar6 = *(int *)(iVar13 + 8); iVar4 = iVar13, iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)
              ) {
            iVar13 = iVar6;
          }
        }
      }
    } while (iVar4 != *piStack_bc);
  }
  piVar16 = aiStack_94;
  (**(code **)(*local_c0 + 0x20))();
  piVar15 = (int *)0x8;
  piVar12 = &iStack_98;
  (**(code **)(*piStack_c8 + 0x20))();
  uVar5 = (**(code **)(*piStack_c8 + 0x38))();
  (**(code **)(*piStack_c8 + 0x28))(0);
  lpAddend = piStack_c8 + 1;
  InterlockedIncrement(lpAddend);
  piVar9 = piStack_c8;
  FUN_0063dad0(unaff_EDI,(undefined4 *)&stack0xffffff24,uVar5);
  uVar5 = InterlockedDecrement(lpAddend);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piStack_c8 + 0xc))();
    }
    FUN_0056f130();
    piStack_c8 = unaff_ESI;
  }
  uVar8 = (**(code **)(*unaff_EDI + 0x38))();
  (**(code **)(*unaff_EDI + 0x28))(0);
  (**(code **)(*unaff_EDI + 0x20))(&stack0xffffff34,8);
  (**(code **)(*unaff_EDI + 0x28))(uVar8);
  piVar9 = FUN_0064a450(piVar9,&DAT_007b5b58);
  if (unaff_EDI != (int *)*piVar9) {
    InterlockedIncrement(unaff_EDI + 1);
    piVar2 = (int *)*piVar9;
    *piVar9 = (int)unaff_EDI;
    if ((piVar2 != (int *)0x0) && (uVar5 = InterlockedDecrement(piVar2 + 1), (uVar5 & 0x3fff) == 0))
    {
      unaff_EDI = piVar12;
      piStack_c8 = piVar15;
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
        unaff_EDI = piVar12;
        piStack_c8 = piVar15;
      }
      FUN_0056f130();
      piVar12 = unaff_EDI;
      piVar15 = piStack_c8;
    }
  }
  uVar5 = InterlockedDecrement(piVar16 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    unaff_EDI = piVar12;
    piStack_c8 = piVar15;
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar16 + 0xc))();
      unaff_EDI = piVar12;
      piStack_c8 = piVar15;
    }
    FUN_0056f130();
    piVar12 = unaff_EDI;
  }
  uVar5 = InterlockedDecrement(lpAddend);
  if ((uVar5 & 0x3fff) == 0) {
    unaff_EDI = piVar12;
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piStack_c8 + 0xc))();
      unaff_EDI = piVar12;
    }
    FUN_0056f130();
  }
  uVar5 = InterlockedDecrement(unaff_EDI + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*unaff_EDI + 0xc))();
    }
    FUN_0056f130();
  }
  return 1;
}

