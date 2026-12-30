// FUN_004d6ba1 at 004d6ba1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d6ba1(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  void *this;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined1 **ppuVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int **ppiVar11;
  int *piStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  undefined1 *local_58;
  int iStack_54;
  int iStack_50;
  undefined1 auStack_4c [8];
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float afStack_38 [4];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar1 != 0) {
    return 1;
  }
  piStack_64 = (int *)0x0;
  iVar2 = FUN_004bfd97();
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 != 0) {
    puStack_60 = &stack0xffffff88;
    iVar8 = extraout_ECX;
    iVar9 = extraout_ECX;
    FUN_0056f110();
    pfVar5 = (float *)(iVar2 + 0x14);
    *(int *)(puStack_60 + 4) = iVar1;
    FUN_005c3980(pfVar5,iVar8,iVar9);
  }
  puVar7 = local_58;
  iVar1 = *(int *)(local_58 + 0xc);
  if (iVar1 == 0) {
    iVar1 = FUN_0056b3d0(param_1);
    if (iVar1 == 0) goto LAB_004d7081;
    FUN_005c5f40(extraout_ECX_01,"dj_photo_box",(int)&puStack_60);
    if (iStack_5c != 0) {
      if ((_DAT_007df214 & 1) == 0) {
        _DAT_007df214 = _DAT_007df214 | 1;
        DAT_007df1f8 = 0.0;
        DAT_007df1fc = 100.0;
        DAT_007df200 = DAT_0078b7c0;
      }
      iVar1 = FUN_0040d840();
      iVar1 = *(int *)(iVar1 + 4);
      pfVar5 = (float *)((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 +
                        iVar1 + 100);
      pfVar6 = afStack_38;
      for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar6 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar6 = pfVar6 + 1;
      }
      FUN_0042a282((int)auStack_4c);
      fStack_44 = afStack_38[2] * DAT_007df200 + afStack_38[1] * DAT_007df1fc +
                  afStack_38[0] * DAT_007df1f8 + afStack_38[3];
      fStack_40 = fStack_20 * DAT_007df200 + fStack_24 * DAT_007df1fc + fStack_28 * DAT_007df1f8 +
                  fStack_1c;
      fStack_3c = fStack_10 * DAT_007df200 + fStack_14 * DAT_007df1fc + fStack_18 * DAT_007df1f8 +
                  fStack_c;
      FUN_0049cb53(iStack_5c);
      puVar7 = local_58;
    }
    FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x6,0,0);
    *(undefined4 *)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8) + 0x2c8) =
         0;
    FUN_0068c510(0,0);
    FUN_0068d1f0(*(double **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8));
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
    *(undefined4 *)(puVar7 + 0xc) = 1;
    ppuVar4 = &puStack_60;
LAB_004d707c:
    FUN_0042a282((int)ppuVar4);
  }
  else {
    if (iVar1 == 1) {
      ppiVar11 = &piStack_64;
      piVar3 = (int *)FUN_004bfd97();
      FUN_004bffd5(piVar3,(int *)ppiVar11);
      FUN_0063f410(&puStack_60,0,1);
      FUN_0042a213();
      if (puStack_60 != (undefined1 *)0x0) {
        FUN_0056f0d0();
        puStack_60 = (undefined1 *)0x0;
      }
      puVar7 = (undefined1 *)**(int **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8);
      if (puVar7 != (undefined1 *)0x0) {
        FUN_0056f0c0();
      }
      puStack_60 = puVar7;
      (**(code **)(*piStack_64 + 4))();
      FUN_004bfd97();
      FUN_004c0265();
      if (puVar7 != (undefined1 *)0x0) {
        FUN_0056f0d0();
      }
      *(undefined4 *)(local_58 + 0xc) = 2;
      goto LAB_004d7081;
    }
    if (iVar1 == 2) {
      iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
      if (iVar1 != 2) {
        iVar1 = FUN_004bfd97();
        if (*(int *)(iVar1 + 0x10) == 0) goto LAB_004d7081;
        FUN_005c5f40(extraout_ECX_00,"dj_photo_box",(int)&local_58);
        if (iStack_54 != 0) {
          if ((_DAT_007df214 & 2) == 0) {
            _DAT_007df214 = _DAT_007df214 | 2;
            _DAT_007df204 = 0xc5866000;
            _DAT_007df208 = DAT_0078bad0;
            _DAT_007df20c = DAT_0078b748;
          }
          FUN_0049cb53(iStack_54);
        }
        FUN_004f1a45(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8,(undefined1 *)0x1,0,0);
        FUN_005f7320(*(int **)(DAT_007a08e8 + 4),0);
        *(undefined4 *)
         (*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0x18 + DAT_007992b8) + 0x2c8) = 1;
        iVar1 = DAT_007a08e8;
        *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 8) = 1;
        (**(code **)(**(int **)(iVar1 + 0x3d8) + 0x18))();
        ppuVar4 = &local_58;
        goto LAB_004d707c;
      }
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
      if (*(int *)(DAT_007a08e8 + 0x3b0) == 0) {
        FUN_004d4658();
        piVar3 = FUN_00575c80(&iStack_50);
        iVar1 = (**(code **)(*(int *)*piVar3 + 8))();
        FUN_00499328();
        if ((4 < iVar1) && ((iVar1 < 7 || (iVar1 == 8)))) {
          *(undefined4 *)(local_58 + 0xc) = 3;
          goto LAB_004d7081;
        }
        pcVar10 = "ursulavideo";
      }
      else {
        pcVar10 = "Crew_DNA";
      }
    }
    else {
      if ((iVar1 != 3) || (iVar1 = FUN_00415416(), iVar1 == 0)) goto LAB_004d7081;
      FUN_004152a3(this,"StartToMain",0,0,0);
      pcVar10 = "menu";
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar10);
  }
LAB_004d7081:
  FUN_0040c332((int *)&piStack_64);
  return 1;
}

