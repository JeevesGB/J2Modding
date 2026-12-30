// FUN_006235c0 at 006235c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006235c0(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  LONG LVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  int extraout_ECX;
  int iVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  LONG *pLVar16;
  int *piVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  float10 fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int iStack_4c;
  int *piStack_40;
  int *piStack_3c;
  float *pfStack_38;
  int *local_34;
  float *pfStack_30;
  int *piStack_2c;
  int iStack_28;
  int *piStack_24;
  uint uStack_20;
  int *piStack_1c;
  float *pfStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  bVar20 = false;
  bVar19 = false;
  piVar5 = FUN_006249d0(*(int *)(param_1 + 0x180),(int *)&local_34,param_2,param_3);
  iVar14 = *piVar5;
  if (iVar14 != *(int *)(param_1 + 0x128)) {
    if (iVar14 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar14 + 4) + 4) + 8 + iVar14));
    }
    iVar14 = *(int *)(param_1 + 0x128);
    *(int *)(param_1 + 0x128) = *piVar5;
    if (iVar14 != 0) {
      FUN_0056cd30();
    }
  }
  if (local_34 != (int *)0x0) {
    piVar5 = (int *)(*(int *)(local_34[1] + 4) + 4 + (int)local_34);
    uVar6 = InterlockedDecrement(piVar5 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 0x128) != 0) {
    return;
  }
  DAT_007a0f20 = DAT_007954b8;
  if ((param_3 & 8) == 0) {
    DAT_007a0f20 = 0.0;
  }
  iVar14 = 0;
  iStack_4c = 0;
  piVar5 = FUN_00571db0();
  lVar2 = (ulonglong)(uint)(param_2 << 4) * 0x24;
  pfVar7 = (float *)FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,0x10,0,
                                 0,piVar5);
  piVar5 = FUN_00571db0();
  piVar5 = (int *)FUN_0056e300(0x1000,0x10,0,0,piVar5);
  piVar17 = (int *)0x0;
  piStack_40 = (int *)0x0;
  if (param_2 != -1 && -1 < param_2 + 1) {
    fVar23 = (float)param_2;
    if (param_2 < 0) {
      fVar23 = fVar23 + 4.2949673e+09;
    }
    local_34 = (int *)(6.2831855 / fVar23);
    pfVar15 = pfVar7;
    pfStack_38 = pfVar7 + 6;
    do {
      pfStack_30 = (float *)((float)(int)piStack_40 * (float)local_34);
      fVar21 = FUN_0040100c((float)pfStack_30);
      pfStack_18 = (float *)(float)fVar21;
      fVar21 = FUN_0040101d((float)pfStack_30);
      fVar23 = DAT_007a0f20;
      piStack_14 = (int *)(float)fVar21;
      bVar18 = DAT_007a0f20 != 0.0;
      fVar22 = -0.0 - (float)pfStack_18;
      fVar24 = -0.0 - (float)piStack_14;
      pfVar15[3] = fVar22;
      pfVar15[4] = fVar24;
      pfVar15[5] = -0.0;
      *pfVar15 = fVar22;
      pfVar15[1] = fVar24;
      pfVar15[2] = -0.0;
      if ((bVar18) && (fVar23 < fVar24)) {
        pfVar15[1] = fVar24 * fVar23;
      }
      *pfStack_38 = fVar22;
      pfStack_38[1] = fVar24;
      pfStack_38[2] = 1.0;
      pfVar15[0xe] = -0.0;
      pfVar15[0xc] = fVar22;
      pfVar15[0xd] = fVar24;
      pfVar15[9] = fVar22;
      pfVar15[10] = fVar24;
      pfVar15[0xb] = 0.707;
      if ((fVar23 != 0.0) && (0.0 < fVar24)) {
        pfVar15[10] = fVar24 * fVar23;
      }
      iVar14 = iStack_4c + 2;
      pfStack_38[9] = fVar22;
      pfStack_38[10] = fVar24;
      pfStack_38[0xb] = 0.0;
      piStack_40 = (int *)((int)piStack_40 + 1);
      pfVar15 = pfVar15 + 0x12;
      iStack_4c = iVar14;
      pfStack_38 = pfStack_38 + 0x12;
    } while ((int)piStack_40 < param_2 + 1);
  }
  pfVar15 = pfVar7 + iVar14 * 9;
  pfVar15[5] = 1.0;
  fVar23 = DAT_0078f290;
  pfVar15[3] = 0.0;
  pfVar15[4] = 0.0;
  pfVar15[1] = fVar23;
  pfVar15[2] = 0.9191;
  *pfVar15 = 0.0;
  pfVar15[6] = 0.1;
  pfVar15[7] = 0.1;
  pfVar15[8] = 0.05;
  iVar12 = param_2 * 2 + 2;
  piStack_40 = (int *)(iVar14 + 1);
  if (0 < iVar12) {
    do {
      *(short *)((int)piVar5 + (int)piVar17 * 2) = (short)piVar17;
      piVar17 = (int *)((int)piVar17 + 1);
    } while ((int)piVar17 < iVar12);
  }
  iStack_28 = (int)piVar17 + -2;
  iVar12 = 0;
  piStack_1c = piVar17;
  if (0 < param_2) {
    do {
      sVar3 = (short)(iVar12 * 2);
      *(short *)((int)piVar5 + (int)piStack_1c * 2) = sVar3 + 2;
      *(short *)((int)piVar5 + ((int)piStack_1c + 1) * 2) = sVar3 + 1;
      *(short *)((int)piVar5 + ((int)piStack_1c + 1) * 2 + 2) = sVar3;
      *(short *)((int)piVar5 + ((int)piStack_1c + 3) * 2) = sVar3 + 2;
      *(short *)((int)piVar5 + (int)(piStack_1c + 1) * 2) = (short)(iVar12 * 2 + 3);
      *(short *)((int)piVar5 + ((int)piStack_1c + 5) * 2) = sVar3 + 1;
      iVar12 = iVar12 + 1;
      piStack_1c = (int *)((int)piStack_1c + 6);
    } while (iVar12 < param_2);
  }
  iVar12 = 0;
  if (param_2 != 2 && -1 < param_2 + -2) {
    do {
      sVar3 = (short)iVar12 * 2;
      *(short *)((int)piVar5 + (int)piStack_1c * 2) = sVar3 + 2;
      *(short *)((int)piVar5 + ((int)piStack_1c + 1) * 2) = sVar3;
      *(undefined2 *)((int)piVar5 + ((int)piStack_1c + 2) * 2) = 0;
      iVar12 = iVar12 + 1;
      piStack_1c = (int *)((int)piStack_1c + 3);
    } while (iVar12 < param_2 + -2);
  }
  iVar12 = 0;
  if (0 < param_2) {
    do {
      pfStack_38._0_2_ = (undefined2)iVar14;
      *(undefined2 *)((int)piVar5 + (int)piStack_1c * 2) = pfStack_38._0_2_;
      *(short *)((int)piVar5 + ((int)piStack_1c + 1) * 2) = (short)iVar12 * 2 + 1;
      *(short *)((int)piVar5 + ((int)piStack_1c + 2) * 2) = (short)iVar12 * 2 + 3;
      iVar12 = iVar12 + 1;
      piStack_1c = (int *)((int)piStack_1c + 3);
    } while (iVar12 < param_2);
  }
  uStack_20 = (uint)((int)piStack_1c - (int)piVar17) / 3;
  iVar12 = 0;
  pfStack_38 = pfVar7 + (int)piStack_40 * 9 + 5;
  do {
    pfStack_30 = (float *)(float)iVar12;
    iVar13 = 0;
    pfVar15 = pfStack_38 + 0x12;
    piStack_14 = (int *)(((1.0 - (float)pfStack_30) - 0.5) * _DAT_0077377c + 0.5);
    do {
      *pfStack_38 = 1.0;
      fVar23 = (float)iVar13 - 0.5;
      pfStack_38[-2] = 0.0;
      pfStack_38[-1] = 0.0;
      pfStack_38[-3] = fVar23 * 0.0 + (float)pfStack_30;
      pfStack_38[-5] = (float)pfStack_30 * 0.0 + fVar23;
      fVar22 = fVar23 * _DAT_0077377c;
      pfStack_38[-4] = (float)pfStack_30 * 0.0 + fVar23 * 0.0;
      iVar13 = iVar13 + 1;
      pfStack_38[1] = fVar22 + 0.5;
      pfStack_38[2] = (float)piStack_14;
      pfStack_38[3] = 0.0;
      pfStack_38 = pfStack_38 + 9;
    } while (iVar13 < 2);
    iVar12 = iVar12 + 1;
    pfStack_38 = pfVar15;
  } while (iVar12 < 2);
  sVar3 = (short)piStack_40;
  *(short *)((int)piVar5 + (int)piStack_1c * 2) = sVar3;
  *(short *)((int)piVar5 + (int)piStack_1c * 2 + 2) = sVar3 + 2;
  *(short *)((int)piVar5 + ((int)piStack_1c + 2) * 2) = sVar3 + 3;
  *(short *)((int)piVar5 + ((int)piStack_1c + 3) * 2) = sVar3 + 3;
  *(short *)((int)piVar5 + (int)(piStack_1c + 1) * 2) = sVar3 + 1;
  *(short *)((int)piVar5 + ((int)piStack_1c + 5) * 2) = sVar3;
  iVar12 = (int)piStack_1c + 6;
  local_34 = piVar17;
  piStack_24 = piStack_40;
  if (DAT_007b3734 == 0) {
    if ((_DAT_007decd8 & 1) == 0) {
      _DAT_007decd8 = _DAT_007decd8 | 1;
      _DAT_007deca8 = 0xc0800000;
      _DAT_007decac = 0xc0800000;
      _DAT_007decb0 = 0;
      _DAT_007decb4 = 0x40800000;
      _DAT_007decb8 = 0xc0800000;
      _DAT_007decbc = 0;
      _DAT_007decc0 = 0xc0800000;
      _DAT_007decc4 = 0x40800000;
      _DAT_007decc8 = 0;
      _DAT_007deccc = 0x40800000;
      _DAT_007decd0 = 0x40800000;
      _DAT_007decd4 = 0;
    }
    pfStack_30 = (float *)&DAT_007deca8;
    piStack_2c = (int *)0x0;
    piVar17 = (int *)FUN_0060d810((int *)&pfStack_30,4,(int *)0xc);
    iVar13 = *piVar17;
    iVar4 = DAT_007b3734;
    if (iVar13 != DAT_007b3734) {
      if (iVar13 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar13 + 4) + 4) + 8 + iVar13));
      }
      iVar4 = *piVar17;
      if (DAT_007b3734 != 0) {
        pfStack_38 = (float *)(*(int *)(*(int *)(DAT_007b3734 + 4) + 4) + 4 + DAT_007b3734);
        pfVar15 = pfStack_38 + 1;
        DAT_007b3734 = *piVar17;
        uVar6 = InterlockedDecrement((LONG *)pfVar15);
        iVar4 = DAT_007b3734;
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)((int)*pfStack_38 + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd((LONG *)pfVar15,-0x4000);
          iVar4 = DAT_007b3734;
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            pcVar1 = *(code **)((int)*pfStack_38 + 8);
            *pfVar15 = -2.8026765e+10;
            (*pcVar1)();
            iVar4 = DAT_007b3734;
          }
        }
      }
    }
    DAT_007b3734 = iVar4;
    if (piStack_40 != (int *)0x0) {
      pfStack_38 = (float *)(*(int *)(piStack_40[1] + 4) + 4 + (int)piStack_40);
      pfVar15 = pfStack_38 + 1;
      uVar6 = InterlockedDecrement((LONG *)pfVar15);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)((int)*pfStack_38 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)pfVar15,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          pcVar1 = *(code **)((int)*pfStack_38 + 8);
          *pfVar15 = -2.8026765e+10;
          (*pcVar1)();
        }
      }
      piStack_40 = (int *)0x0;
    }
    if (piStack_2c != (int *)0x0) {
      (**(code **)(*piStack_2c + 4))();
    }
    piVar9 = FUN_0060f4b0(*(int **)(DAT_007d472c + 0x14),(int *)&pfStack_30,(int *)0x2);
    piVar17 = (int *)*piVar9;
    piVar11 = DAT_007b3738;
    if (piVar17 != DAT_007b3738) {
      if (piVar17 != (int *)0x0) {
        InterlockedIncrement(piVar17 + 1);
      }
      piStack_40 = DAT_007b3738;
      piVar11 = (int *)*piVar9;
      if (DAT_007b3738 != (int *)0x0) {
        pLVar16 = DAT_007b3738 + 1;
        DAT_007b3738 = (int *)*piVar9;
        uVar6 = InterlockedDecrement(pLVar16);
        piVar11 = DAT_007b3738;
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piStack_40 + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd(pLVar16,-0x4000);
          piVar11 = DAT_007b3738;
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            pcVar1 = *(code **)(*piStack_40 + 8);
            *pLVar16 = -0x2f2f2f30;
            (*pcVar1)();
            piVar11 = DAT_007b3738;
          }
        }
      }
    }
    DAT_007b3738 = piVar11;
    if (pfStack_30 != (float *)0x0) {
      pfVar15 = pfStack_30 + 1;
      pfStack_38 = pfStack_30;
      uVar6 = InterlockedDecrement((LONG *)pfVar15);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)((int)*pfStack_38 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)pfVar15,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          pcVar1 = *(code **)((int)*pfStack_38 + 8);
          *pfVar15 = -2.8026765e+10;
          (*pcVar1)();
        }
      }
    }
  }
  bVar18 = DAT_007a0b9c != 0;
  if (bVar18) {
    EnterCriticalSection(DAT_007abfa0);
  }
  pfStack_30 = (float *)FUN_0057c460();
  if (bVar18) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  pfStack_30 = (float *)FUN_0056e300(0x38,0x10,0,0,pfStack_30);
  if (pfStack_30 != (float *)0x0) {
    piStack_14 = (int *)0x0;
    piStack_3c = (int *)0x0;
    bVar20 = true;
    bVar19 = true;
    piVar17 = piStack_24;
    piVar11 = piStack_24;
    iVar13 = iStack_28;
    piStack_40 = piVar5;
    pfStack_18 = pfVar7;
    FUN_0060d810((int *)&pfStack_18,iVar14 + 5,(int *)0x24);
    iVar14 = extraout_ECX;
    FUN_0060c9f0((int *)&stack0xffffff90,(int *)&piStack_40,iVar12);
    iVar14 = FUN_00620d70(iVar14,(int)piVar17,param_2,piVar11,iVar13,param_3);
    if (iVar14 == 0) goto LAB_00623f0b;
    iVar12 = *(int *)(*(int *)(iVar14 + 4) + 4) + iVar14;
    if ((*(uint *)(iVar12 + 8) & 0x40000000) == 0) {
      LOCK();
      *(uint *)(iVar12 + 8) = *(uint *)(iVar12 + 8) | 0x8000000;
      UNLOCK();
      goto LAB_00623f0b;
    }
    pLVar16 = (LONG *)(iVar12 + 8);
    uVar6 = InterlockedDecrement(pLVar16);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar12 + 4) + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd(pLVar16,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        pcVar1 = *(code **)(*(int *)(iVar12 + 4) + 8);
        *pLVar16 = -0x2f2f2f30;
        (*pcVar1)();
      }
    }
  }
  iVar14 = 0;
LAB_00623f0b:
  if (iVar14 != *(int *)(param_1 + 0x128)) {
    if (iVar14 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar14 + 4) + 4) + 8 + iVar14));
    }
    iVar12 = *(int *)(param_1 + 0x128);
    *(int *)(param_1 + 0x128) = iVar14;
    if (iVar12 != 0) {
      pfStack_38 = (float *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
      pfVar15 = pfStack_38 + 1;
      uVar6 = InterlockedDecrement((LONG *)pfVar15);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)((int)*pfStack_38 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd((LONG *)pfVar15,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          pcVar1 = *(code **)((int)*pfStack_38 + 8);
          *pfVar15 = -2.8026765e+10;
          (*pcVar1)();
        }
      }
    }
  }
  if (iVar14 != 0) {
    piVar17 = (int *)(*(int *)(*(int *)(iVar14 + 4) + 4) + 4 + iVar14);
    pLVar16 = piVar17 + 1;
    uVar6 = InterlockedDecrement(pLVar16);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar17 + 0xc))();
      }
      LVar8 = InterlockedExchangeAdd(pLVar16,-0x4000);
      if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
        pcVar1 = *(code **)(*piVar17 + 8);
        *pLVar16 = -0x2f2f2f30;
        (*pcVar1)();
      }
    }
  }
  if ((bVar19) && (piStack_3c != (int *)0x0)) {
    (**(code **)(*piStack_3c + 4))();
  }
  if ((bVar20) && (piStack_14 != (int *)0x0)) {
    (**(code **)(*piStack_14 + 4))();
  }
  *(int **)(*(int *)(param_1 + 0x128) + 0x20) = local_34;
  *(uint *)(*(int *)(param_1 + 0x128) + 0x24) = uStack_20;
  *(int **)(*(int *)(param_1 + 0x128) + 0x28) = piStack_1c;
  iVar14 = *(int *)(param_1 + 0x128);
  if (iVar14 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar14 + 4) + 4) + 8 + iVar14));
  }
  FUN_006248d0(iVar14);
  bVar19 = DAT_007a0b9c != 0;
  if (bVar19) {
    EnterCriticalSection(DAT_007abfa0);
  }
  piStack_14 = (int *)(uint)bVar19;
  if (pfVar7 != (float *)0x0) {
    bVar19 = DAT_007a0b9c != 0;
    if (bVar19) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar10 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar10,(int *)&piStack_1c,(int)pfVar7);
    if (bVar19) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_1c + 0x30))();
    FUN_00574ba0();
  }
  if (piStack_14 != (int *)0x0) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  bVar19 = DAT_007a0b9c != 0;
  if (bVar19) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (piVar5 != (int *)0x0) {
    bVar20 = DAT_007a0b9c != 0;
    if (bVar20) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar10 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar10,(int *)&piStack_1c,(int)piVar5);
    if (bVar20) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*piStack_1c + 0x30))();
    FUN_00574ba0();
  }
  if (bVar19) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  if (DAT_007a0ee0 == (int *)0x0) {
    DAT_007a0ee0 = (int *)FUN_0067e330();
    DAT_007a0efc = (**(code **)(*DAT_007a0ee0 + 0x10))();
    DAT_007a0f04 = (**(code **)(*DAT_007a0ee0 + 0x10))();
    DAT_007a0f00 = (**(code **)(*DAT_007a0ee0 + 0x10))();
    DAT_007a0f08 = (**(code **)(*DAT_007a0ee0 + 0x10))();
    DAT_007a0f0c = (**(code **)(*DAT_007a0ee0 + 0x10))();
    DAT_007a0f10 = (**(code **)(*DAT_007a0ee0 + 0x10))();
    DAT_007a0f14 = (**(code **)(*DAT_007a0ee0 + 0x10))(&DAT_00737d64);
  }
  if (DAT_007a0ee8 == (int *)0x0) {
    DAT_007a0ee8 = (int *)FUN_0067e330();
    DAT_007a0ef4 = (**(code **)(*DAT_007a0ee8 + 0x10))();
    DAT_007a0ef8 = (**(code **)(*DAT_007a0ee8 + 0x10))();
    DAT_007a0ee4 = (int *)FUN_0067e330();
    DAT_007a0eec = (**(code **)(*DAT_007a0ee4 + 0x10))();
    DAT_007a0ef0 = (**(code **)(*DAT_007a0ee4 + 0x10))();
  }
  if (DAT_007b3730 == (int *)0x0) {
    pfStack_18 = (float *)0x2;
    piStack_14 = (int *)0x4;
    uStack_10 = 0x3000a0;
    uStack_c = 0;
    piVar11 = FUN_0060efb0(*(int **)(DAT_007d472c + 0x14),(int *)&piStack_1c,(uint *)&pfStack_18);
    piVar5 = (int *)*piVar11;
    piVar17 = DAT_007b3730;
    if (piVar5 != DAT_007b3730) {
      if (piVar5 != (int *)0x0) {
        InterlockedIncrement(piVar5 + 1);
      }
      piVar5 = DAT_007b3730;
      piVar17 = (int *)*piVar11;
      if (DAT_007b3730 != (int *)0x0) {
        pLVar16 = DAT_007b3730 + 1;
        DAT_007b3730 = (int *)*piVar11;
        uVar6 = InterlockedDecrement(pLVar16);
        piVar17 = DAT_007b3730;
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar5 + 0xc))();
          }
          LVar8 = InterlockedExchangeAdd(pLVar16,-0x4000);
          piVar17 = DAT_007b3730;
          if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
            pcVar1 = *(code **)(*piVar5 + 8);
            *pLVar16 = -0x2f2f2f30;
            (*pcVar1)();
            piVar17 = DAT_007b3730;
          }
        }
      }
    }
    DAT_007b3730 = piVar17;
    piVar5 = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      pLVar16 = piStack_1c + 1;
      uVar6 = InterlockedDecrement(pLVar16);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        LVar8 = InterlockedExchangeAdd(pLVar16,-0x4000);
        if ((LVar8 - 0x4000U & 0x7ffffff) == 0) {
          pcVar1 = *(code **)(*piVar5 + 8);
          *pLVar16 = -0x2f2f2f30;
          (*pcVar1)();
        }
      }
    }
  }
  return;
}

