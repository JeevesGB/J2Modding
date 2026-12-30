// FUN_00577d70 at 00577d70

/* WARNING: Removing unreachable block (ram,0x00578085) */
/* WARNING: Removing unreachable block (ram,0x005780a7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00577d70(void)

{
  LONG *pLVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined2 in_FPUControlWord;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int **ppiVar17;
  int *local_38;
  char *local_34;
  int *local_30;
  float fStack_2c;
  double local_28;
  double local_20;
  double local_18;
  double dStack_10;
  
  if (DAT_007d4825 == '\0') {
    FUN_00577960();
    piVar11 = DAT_007d472c;
    DAT_007d4825 = '\x01';
    DAT_007ad4bc = 1;
    local_20 = (double)((ulonglong)local_20 & 0xffffffff00000000);
    if (DAT_007d472c == (int *)0x0) {
LAB_00577dce:
      piVar11 = (int *)0x0;
    }
    else {
      pLVar1 = DAT_007d472c + 1;
      InterlockedIncrement(pLVar1);
      if (*pLVar1 == -1) {
        InterlockedDecrement(pLVar1);
        goto LAB_00577dce;
      }
    }
    FUN_005f7410();
    if (piVar11 != (int *)0x0) {
      InterlockedDecrement(piVar11 + 1);
    }
    local_30 = (int *)0x0;
    piVar11 = FUN_00571db0();
    iVar5 = FUN_0056e300(0x2c,0x10,0,0,piVar11);
    if (iVar5 != 0) {
      FUN_00577a60();
    }
    piVar11 = DAT_007d472c;
    local_18 = 0.0;
    if (DAT_007d472c == (int *)0x0) {
      local_38 = DAT_007d472c;
    }
    else {
      pLVar1 = DAT_007d472c + 1;
      InterlockedIncrement(pLVar1);
      local_38 = piVar11;
      if (*pLVar1 == -1) {
        InterlockedDecrement(pLVar1);
        local_38 = (int *)0x0;
      }
    }
    ppiVar17 = &local_30;
    piVar11 = FUN_00578f80((int *)&local_28);
    piVar11 = (int *)FUN_005eef70((int *)&local_38,(float *)&local_18,(float *)&local_20,9,piVar11,
                                  (int *)ppiVar17);
    iVar5 = *piVar11;
    iVar10 = DAT_007adba0;
    if (iVar5 != DAT_007adba0) {
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
      }
      iVar10 = *piVar11;
      if (DAT_007adba0 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(DAT_007adba0 + 4) + 4) + 4 + DAT_007adba0);
        DAT_007adba0 = *piVar11;
        uVar6 = InterlockedDecrement(piVar2 + 1);
        iVar10 = DAT_007adba0;
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
          iVar10 = DAT_007adba0;
        }
      }
    }
    DAT_007adba0 = iVar10;
    if (local_34 != (char *)0x0) {
      iVar5 = *(int *)(*(int *)(local_34 + 4) + 4);
      uVar6 = InterlockedDecrement((LONG *)((int)(local_34 + iVar5 + 4) + 4));
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*(int *)(local_34 + iVar5 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      local_34 = (char *)0x0;
    }
    if (local_38 != (int *)0x0) {
      InterlockedDecrement(local_38 + 1);
    }
    if (local_28._0_4_ != 0) {
      piVar11 = (int *)(*(int *)(*(int *)(local_28._0_4_ + 4) + 4) + 4 + local_28._0_4_);
      uVar6 = InterlockedDecrement(piVar11 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar11 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar11 = DAT_007d472c;
  if (DAT_007a0c20 == 0) {
    return;
  }
  if (DAT_007d472c != (int *)0x0) {
    pLVar1 = DAT_007d472c + 1;
    InterlockedIncrement(pLVar1);
    if (*pLVar1 != -1) goto LAB_00577f89;
    InterlockedDecrement(pLVar1);
  }
  piVar11 = (int *)0x0;
LAB_00577f89:
  iVar5 = (**(code **)(*piVar11 + 0x6c))();
  InterlockedDecrement(piVar11 + 1);
  if (iVar5 == 0) {
    FUN_005ede80(DAT_007adba0);
  }
  FUN_005779a0();
  iVar5 = 0;
  piVar11 = &DAT_007ad4bc;
  do {
    if (piVar11[-0xc] != 0) {
      iVar5 = iVar5 + 1;
    }
    if (*piVar11 != 0) {
      iVar5 = iVar5 + 1;
    }
    if (piVar11[0xc] != 0) {
      iVar5 = iVar5 + 1;
    }
    if (piVar11[0x18] != 0) {
      iVar5 = iVar5 + 1;
    }
    if (piVar11[0x24] != 0) {
      iVar5 = iVar5 + 1;
    }
    piVar11 = piVar11 + 0x3c;
  } while ((int)piVar11 < 0x7ad78c);
  if (iVar5 != 0) {
    local_30 = (int *)0x0;
    FUN_005f7410();
    dStack_10._0_4_ = (uint)(longlong)ROUND((float)local_30);
    uVar6 = dStack_10._0_4_;
    _DAT_0076b6f0 = dStack_10._0_4_;
    local_38 = (int *)CONCAT22(local_38._2_2_,in_FPUControlWord);
    dStack_10._0_4_ = (uint)(longlong)ROUND(fStack_2c);
    _DAT_0076b6f4 = dStack_10._0_4_;
    local_20 = (double)(uVar6 / 3);
    local_18 = (double)((dStack_10._0_4_ * 2) / 3);
    dVar13 = (double)(int)uVar6;
    if ((int)uVar6 < 0) {
      dVar13 = dVar13 + 4294967296.0;
    }
    dVar14 = (double)(int)dStack_10._0_4_;
    if ((int)dStack_10._0_4_ < 0) {
      dVar14 = dVar14 + 4294967296.0;
    }
    local_28 = dVar14 * 0.5 - local_18 * 0.5;
    dStack_10 = dVar13 * 0.5;
    (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xa4))(*(int **)(DAT_007d472c[0x1e8] + 8));
    if (DAT_007a08e7 == '\0') {
      _DAT_007ad760 = (float)((double)(int)DAT_0078f5d3 * local_20 * 0.0078125 + dStack_10);
      _DAT_007ad764 = (float)((double)(int)DAT_0078f5d4 * local_18 * 0.0078125 + local_28);
      _DAT_007ad768 = (float)((double)(int)DAT_0078f5d6 * local_20 * 0.0078125 + dStack_10);
      _DAT_007ad76c = (float)((double)(int)DAT_0078f5d7 * local_18 * 0.0078125 + local_28);
      _DAT_007ad770 = (float)((double)(int)DAT_0078f5d9 * local_20 * 0.0078125 + dStack_10);
      _DAT_007ad758 = (float)((double)(int)DAT_0078f5d0 * local_20 * 0.0078125 + dStack_10);
      _DAT_007ad75c = (float)((double)(int)DAT_0078f5d1 * local_18 * 0.0078125 + local_28);
      _DAT_007ad774 = (float)((double)(int)DAT_0078f5da * local_18 * 0.0078125 + local_28);
      DAT_007a08e7 = '\x01';
      _DAT_007ad778 = _DAT_007ad758;
      _DAT_007ad77c = _DAT_007ad75c;
    }
    DAT_0078f5e4 = 0x69;
    DAT_0078f5e1 = 0x69;
    DAT_0078f5ec = 0x54;
    DAT_0078f5e9 = 0x54;
    _DAT_007ad790 = (float)((double)(int)DAT_0078f5e8 * local_20 * 0.0078125 + dStack_10);
    _DAT_007ad780 = (float)((double)(int)DAT_0078f5e0 * local_20 * 0.0078125 + dStack_10);
    DAT_007a1094 = (float)(local_18 * 0.8203125 + local_28);
    DAT_007a1098 = (float)((double)(int)DAT_0078f5eb * local_20 * 0.0078125 + dStack_10);
    DAT_007a109c = (float)(local_18 * 0.65625 + local_28);
    DAT_007a1090 = (float)((double)(int)DAT_0078f5e3 * local_20 * 0.0078125 + dStack_10);
    DAT_007a10a4 = (float)local_28;
    local_38 = (int *)0x0;
    local_34 = &DAT_0079aa94;
    local_30 = &DAT_007ad48c;
    dVar13 = local_20;
    dVar14 = dStack_10;
    dVar15 = local_28;
    dVar16 = local_18;
    DAT_007a10a0 = DAT_007a1090;
    _DAT_007ad784 = DAT_007a1094;
    _DAT_007ad788 = DAT_007a1090;
    _DAT_007ad78c = DAT_007a1094;
    _DAT_007ad794 = DAT_007a109c;
    _DAT_007ad798 = DAT_007a1098;
    _DAT_007ad79c = DAT_007a109c;
    do {
      if (*local_30 != 0) {
        iVar12 = (int)local_38 * 0x80;
        uVar6 = DAT_007a0c30 + 1;
        iVar10 = 0x200;
        iVar5 = 0x10;
        do {
          uVar9 = uVar6 - 1 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + -0x200 + (iVar10 + -0x200 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
          uVar9 = uVar6 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + -0x100 + (iVar10 + -0x100 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
          uVar9 = uVar6 + 1 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + (iVar10 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
          uVar9 = uVar6 + 2 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + 0x100 + (iVar10 + 0x100 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
          uVar9 = uVar6 + 3 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + 0x200 + (iVar10 + 0x200 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
          uVar9 = uVar6 + 4 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + 0x300 + (iVar10 + 0x300 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
          uVar9 = uVar6 + 5 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + 0x400 + (iVar10 + 0x400 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
          uVar9 = uVar6 + 6 & 0x8000007f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xffffff80) + 1;
          }
          cVar4 = (char)((int)(iVar10 + 0x500 + (iVar10 + 0x500 >> 0x1f & 0x7fU)) >> 7) + -0x80;
          (&DAT_0079aa90)[(iVar12 + uVar9) * 3] = cVar4;
          uVar6 = uVar6 + 8;
          iVar10 = iVar10 + 0x800;
          iVar5 = iVar5 + -1;
          (&DAT_007ad7a0)[uVar9 * 2] = (float)((double)(int)cVar4 * dVar13 * 0.0078125 + dVar14);
        } while (iVar5 != 0);
        pfVar7 = (float *)&DAT_007ad7ac;
        pcVar8 = local_34;
        do {
          cVar4 = *pcVar8;
          pfVar7[-2] = (float)((double)(int)pcVar8[-3] * dVar16 * 0.0078125 + dVar15);
          cVar3 = pcVar8[3];
          *pfVar7 = (float)((double)(int)cVar4 * dVar16 * 0.0078125 + dVar15);
          cVar4 = pcVar8[6];
          pfVar7[2] = (float)((double)(int)cVar3 * dVar16 * 0.0078125 + dVar15);
          cVar3 = pcVar8[9];
          pfVar7[4] = (float)((double)(int)cVar4 * dVar16 * 0.0078125 + dVar15);
          cVar4 = pcVar8[0xc];
          pfVar7[6] = (float)((double)(int)cVar3 * dVar16 * 0.0078125 + dVar15);
          cVar3 = pcVar8[0xf];
          pfVar7[8] = (float)((double)(int)cVar4 * dVar16 * 0.0078125 + dVar15);
          cVar4 = pcVar8[0x12];
          pfVar7[10] = (float)((double)(int)cVar3 * dVar16 * 0.0078125 + dVar15);
          pfVar7[0xc] = (float)((double)(int)cVar4 * dVar16 * 0.0078125 + dVar15);
          pfVar7 = pfVar7 + 0x10;
          pcVar8 = pcVar8 + 0x18;
        } while ((int)pfVar7 < 0x7adbac);
        FUN_00577c60((uint)(&DAT_007ad7a0 + DAT_007a0c30 * 2),0x80 - DAT_007a0c30);
        FUN_00577c60(0x7ad7a0,DAT_007a0c30);
        dVar13 = local_20;
        dVar14 = dStack_10;
        dVar15 = local_28;
        dVar16 = local_18;
      }
      local_34 = local_34 + 0x180;
      local_30 = local_30 + 0xc;
      local_38 = (int *)((int)local_38 + 1);
    } while ((int)local_30 < 0x7ad75c);
  }
  local_38 = (int *)0xff00ff00;
  FUN_00577c60(0x7ad758,5);
  local_38 = (int *)0xffffff00;
  FUN_00577c60(0x7ad780,2);
  FUN_00577c60(0x7ad790,2);
  (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0xa8))(*(int **)(DAT_007d472c[0x1e8] + 8));
  FUN_005779e0();
  return;
}

