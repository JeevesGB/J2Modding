// FUN_0068ec10 at 0068ec10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0068ec10(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  LONG *pLVar1;
  uint *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  ushort in_FPUControlWord;
  int *piVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  longlong lStack_28;
  float fStack_1c;
  int iStack_18;
  float fStack_14;
  longlong lStack_10;
  
  param_1[1] = &DAT_00731c58;
  param_1[0xc] = jet::public_interface::IInterface::vftable;
  param_1[0xd] = 0x4001;
  *param_1 = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -8;
  *param_1 = ITextureCombinerFunc::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = ITextureCombinerFunc::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x2c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  _DAT_007a1030 = _DAT_007a1030 + 1;
  param_1[10] = 0;
  param_1[8] = 0;
  bVar6 = false;
  if (param_3 != param_1[5]) {
    if (param_3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_3 + 4) + 4) + 8 + param_3));
    }
    iVar9 = param_1[5];
    param_1[5] = param_3;
    if (iVar9 != 0) {
      FUN_0056cd30();
    }
  }
  if (param_2 != param_1[4]) {
    if (param_2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2));
    }
    iVar9 = param_1[4];
    param_1[4] = param_2;
    if (iVar9 != 0) {
      FUN_0056cd30();
    }
  }
  if (param_4 != param_1[6]) {
    if (param_4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_4 + 8) + 4) + 0xc + param_4));
    }
    iVar9 = param_1[6];
    param_1[6] = param_4;
    if (iVar9 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
      uVar7 = InterlockedDecrement(piVar10 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_5 != param_1[7]) {
    if (param_5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_5 + 8) + 4) + 0xc + param_5));
    }
    iVar9 = param_1[7];
    param_1[7] = param_5;
    if (iVar9 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
      uVar7 = InterlockedDecrement(piVar10 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  uStack_2c = in_FPUControlWord | 0xc00;
  param_1[9] = param_6;
  iVar9 = DAT_007d472c;
  lStack_10 = (longlong)ROUND(*(float *)(param_1[4] + 8));
  fStack_1c = (float)lStack_10;
  lStack_28 = (longlong)ROUND(*(float *)(param_1[4] + 0xc));
  piVar10 = (int *)0x0;
  if (DAT_007d472c == 0) {
LAB_0068ee32:
    iVar9 = 0;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      goto LAB_0068ee32;
    }
  }
  iStack_34 = iVar9;
  piVar10 = (int *)FUN_005fe280(&iStack_34,(int)fStack_1c,(int)lStack_28,0x40f,0x3f800000,piVar10);
  iVar3 = *piVar10;
  if (iVar3 != param_1[2]) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    iVar3 = param_1[2];
    param_1[2] = *piVar10;
    if (iVar3 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar7 = InterlockedDecrement(piVar10 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iStack_30 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)(iStack_30 + 4) + 4) + 4 + iStack_30);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
    iStack_30 = 0;
  }
  if (iVar9 != 0) {
    InterlockedDecrement((LONG *)(iVar9 + 4));
  }
  lStack_10 = 0;
  piVar10 = FUN_00571db0();
  iVar9 = FUN_0056e300(0x30,0x10,0,0,piVar10);
  if (iVar9 != 0) {
    bVar6 = true;
    FUN_00694c90((int *)&uStack_2c);
    iVar9 = FUN_00675b30((int *)&uStack_2c);
    if (iVar9 == 0) goto LAB_0068ef8b;
    iVar3 = *(int *)(*(int *)(iVar9 + 4) + 4);
    puVar2 = (uint *)(iVar3 + 8 + iVar9);
    if ((*(uint *)(iVar3 + 8 + iVar9) & 0x40000000) == 0) {
      LOCK();
      *puVar2 = *puVar2 | 0x8000000;
      UNLOCK();
      goto LAB_0068ef8b;
    }
    FUN_0056cd30();
  }
  iVar9 = 0;
LAB_0068ef8b:
  if (iVar9 != param_1[10]) {
    if (iVar9 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
    }
    iVar3 = param_1[10];
    param_1[10] = iVar9;
    if (iVar3 != 0) {
      FUN_0056cd30();
    }
  }
  if (iVar9 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((bVar6) && (uStack_2c != 0)) {
    FUN_0056f130();
  }
  iVar9 = param_1[10];
  lStack_28 = CONCAT44(lStack_28._4_4_,iVar9);
  if (iVar9 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 8 + iVar9));
  }
  iVar3 = DAT_007d472c;
  fStack_1c = (float)param_1[4];
  iStack_18 = iVar9;
  if (DAT_007d472c == 0) {
    iStack_38 = DAT_007d472c;
  }
  else {
    pLVar1 = (LONG *)(DAT_007d472c + 4);
    InterlockedIncrement(pLVar1);
    iStack_38 = iVar3;
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      iStack_38 = 0;
    }
  }
  piVar10 = FUN_00571db0();
  puVar8 = (undefined4 *)FUN_00401063(0x84,0x10,0,0,piVar10);
  if (puVar8 != (undefined4 *)0x0) {
    FUN_00604a90(puVar8,&iStack_38,(float *)&lStack_10,(float *)((int)fStack_1c + 8),0,&iStack_18,
                 param_1 + 2);
  }
  FUN_00576680();
  if (fStack_14 != (float)param_1[3]) {
    if (fStack_14 != 0.0) {
      InterlockedIncrement
                ((LONG *)(*(int *)(*(int *)((int)fStack_14 + 4) + 4) + 8 + (int)fStack_14));
    }
    iVar9 = param_1[3];
    param_1[3] = fStack_14;
    if (iVar9 != 0) {
      piVar10 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
      uVar7 = InterlockedDecrement(piVar10 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (fStack_14 != 0.0) {
    piVar10 = (int *)(*(int *)(*(int *)((int)fStack_14 + 4) + 4) + 4 + (int)fStack_14);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iStack_38 != 0) {
    InterlockedDecrement((LONG *)(iStack_38 + 4));
  }
  if ((int)lStack_28 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)((int)lStack_28 + 4) + 4) + 4 + (int)lStack_28);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  InterlockedIncrement((LONG *)(*(int *)(param_1[1] + 4) + 8 + (int)param_1));
  fVar4 = (float)param_6;
  if (param_6 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  fVar5 = (float)param_7;
  if (param_7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  fStack_14 = (fVar5 * 0.01 + fVar4 * _DAT_00796804) - 99.5;
  FUN_005ede80(param_1[3]);
  if (param_2 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_3 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)(param_3 + 4) + 4) + 4 + param_3);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_4 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)(param_4 + 8) + 4) + 8 + param_4);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (param_5 != 0) {
    piVar10 = (int *)(*(int *)(*(int *)(param_5 + 8) + 4) + 8 + param_5);
    uVar7 = InterlockedDecrement(piVar10 + 1);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

