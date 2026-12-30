// FUN_0048b5d8 at 0048b5d8

void FUN_0048b5d8(void)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  void *this;
  bool bVar4;
  int iVar5;
  undefined3 extraout_var;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_ECX;
  int iVar11;
  int unaff_ESI;
  float fVar12;
  
  iVar9 = *(int *)(DAT_007992a8 + 0x18);
  if (*(int *)(DAT_007a08e8 + 0x41c) < 5) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x41c) == 5) {
    FUN_00408e32(6);
    iVar5 = FUN_004c3d88(*(int *)(*(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x274) + 0x10) + 8)
                        );
    if (((*(int *)(DAT_007a08e8 + 0x434) != 0) &&
        (bVar4 = FUN_004c5dc7(iVar5), CONCAT31(extraout_var,bVar4) != 0)) &&
       (*(int *)(unaff_ESI + 0x17c) == 1)) {
      FUN_004c3e5c();
    }
  }
  if ((iVar9 == 0xd) && (*(int *)(*(int *)(unaff_ESI + 0x14) + 0x2b4) != 0)) {
    return;
  }
  iVar5 = FUN_00516b31(-1);
  if ((*(int *)(iVar5 + 0x960) != 0) && (*(int *)(unaff_ESI + 0x17c) == 1)) {
    FUN_00520005(*(int *)(DAT_007992bc + 0x68));
  }
  bVar4 = true;
  if (*(int *)(unaff_ESI + 0xa8) == 0) {
    *(undefined4 *)(unaff_ESI + 0xac) = 1;
    *(undefined4 *)(unaff_ESI + 0xa8) = 1;
    *(undefined4 *)(unaff_ESI + 0x208) = 0;
    if (*(int *)(unaff_ESI + 0x178) <= *(int *)(unaff_ESI + 0x174)) {
      bVar4 = false;
    }
  }
  else {
    *(int *)(unaff_ESI + 0x178) = *(int *)(unaff_ESI + 0x178) + 1;
    bVar4 = *(int *)(unaff_ESI + 0x174) < *(int *)(unaff_ESI + 0x178);
    if (bVar4) {
      *(float *)(unaff_ESI + 0x208) = *(float *)(unaff_ESI + 0x168) - *(float *)(unaff_ESI + 0x16c);
    }
    iVar5 = FUN_00486195();
    if ((iVar5 != 0) && (bVar4)) {
      piVar6 = (int *)FUN_00409b80();
      iVar5 = *piVar6;
      if ((*(int *)(iVar5 + 0x28) != 0) && (*(int *)(iVar5 + 0x2c) == 0)) {
        iVar5 = *(int *)(iVar5 + 0x14);
        if (iVar5 != 0) {
          FUN_0056f0c0();
        }
        FUN_00498e96(iVar5);
      }
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    }
  }
  if (*(int *)(unaff_ESI + 0x174) < *(int *)(unaff_ESI + 0x178)) {
    *(int *)(unaff_ESI + 0x174) = *(int *)(unaff_ESI + 0x178);
  }
  if (*(int *)(unaff_ESI + 400) != 0) {
    bVar4 = false;
  }
  *(undefined4 *)(unaff_ESI + 0xa0) = 0;
  if (!bVar4) {
    return;
  }
  if ((*(int *)(unaff_ESI + 400) == 0) && (0 < *(int *)(unaff_ESI + 0x174))) {
    fVar12 = *(float *)(unaff_ESI + 0x168);
    if ((fVar12 < *(float *)(unaff_ESI + 0x16c)) || (*(float *)(unaff_ESI + 0x16c) == 0.0)) {
      *(float *)(unaff_ESI + 0x16c) = fVar12;
      *(undefined4 *)(unaff_ESI + 0x194) = 1;
    }
    *(float *)(unaff_ESI + 0x170) = fVar12;
    iVar5 = DAT_007a08e8;
    if ((((*(int *)(*(int *)(*(int *)(unaff_ESI + 0x18) + 0x10) + 4) == 1) &&
         (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)) && (*(int *)(DAT_007a08e8 + 0x428) == 0)) &&
       (*(int *)(DAT_007992a8 + 0x1c) == 0)) {
      iVar10 = *(int *)(DAT_007992a8 + 0x136c) * 0x264;
      iVar11 = (int)*(char *)(iVar10 + 0x4c + DAT_007992a8);
      iVar7 = *(int *)(DAT_007a08e8 + 1000);
      if (((*(int *)(iVar7 + 4 + iVar11 * 4) == 0) ||
          (iVar10 = iVar11 * 0x44,
          *(float *)(unaff_ESI + 0x16c) < *(float *)(iVar10 + 0x4b4 + iVar7))) &&
         (iVar7 = FUN_00402cd0(iVar10,iVar11,iVar7,*(float *)(unaff_ESI + 0x16c)), iVar7 != 0)) {
        (**(code **)(**(int **)(iVar5 + 0x3d8) + 0x14))();
      }
    }
  }
  iVar5 = *(int *)(DAT_007a08e8 + 0x414);
  if ((iVar5 != 0) &&
     ((FUN_0056f0c0(), *(uint *)(iVar5 + 0x48) < 2 || (1 < *(int *)(unaff_ESI + 0x178))))) {
    FUN_004fcebd();
  }
  iVar7 = *(int *)(unaff_ESI + 0x178);
  if ((0 < iVar7) && (iVar7 < *(int *)(*(int *)(unaff_ESI + 0xc) + 0x14))) {
    *(undefined4 *)(unaff_ESI + 0x168) = 0;
  }
  iVar10 = *(int *)(*(int *)(unaff_ESI + 0xc) + 0x14);
  bVar4 = false;
  bVar2 = false;
  bVar3 = false;
  if ((((iVar7 == iVar10 + -1) && (1 < iVar10)) &&
      (*(int *)(*(int *)(*(int *)(unaff_ESI + 0x18) + 0x10) + 4) == 1)) &&
     (*(int *)(*(int *)(unaff_ESI + 0x18) + 0xc) == 0)) {
    bVar4 = true;
  }
  piVar6 = *(int **)(unaff_ESI + 0x18);
  if ((piVar6[9] != 0) && (iVar7 != 0)) {
    bVar2 = true;
  }
  if ((iVar7 != 0) && (iVar7 != iVar10)) {
    bVar3 = true;
  }
  if ((*(int *)(unaff_ESI + 0x194) == 0) || (*(int *)(DAT_007992a8 + 0x1c) == 1)) {
    if (bVar4) {
      piVar8 = (int *)FUN_004f6235(DAT_007992a4,0);
      fVar12 = (float)*piVar6;
      if (piVar6 == piVar8) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0x3f800000;
      }
      iVar10 = *(int *)(unaff_ESI + 0x170);
      iVar11 = 0x14;
      goto LAB_0048b9fe;
    }
    if (bVar2) {
      piVar8 = (int *)FUN_004f6235(DAT_007992a4,0);
      fVar12 = (float)*piVar6;
      if (piVar6 == piVar8) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0x3f800000;
      }
      iVar10 = *(int *)(unaff_ESI + 0x170);
      iVar11 = 0x15;
      goto LAB_0048b9fe;
    }
    if (bVar3) {
      piVar8 = (int *)FUN_004f6235(DAT_007992a4,0);
      fVar12 = (float)*piVar6;
      if (piVar6 == piVar8) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0x3f800000;
      }
      iVar10 = *(int *)(unaff_ESI + 0x170);
      iVar11 = 0x17;
      goto LAB_0048b9fe;
    }
  }
  else {
    piVar8 = (int *)FUN_004f6235(DAT_007992a4,0);
    fVar12 = (float)*piVar6;
    if (piVar6 == piVar8) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0x3f800000;
    }
    iVar10 = *(int *)(unaff_ESI + 0x170);
    iVar11 = 0x16;
LAB_0048b9fe:
    FUN_004f9ff8((int *)*DAT_007992b0,iVar11,(int)fVar12,iVar10,iVar7);
  }
  if ((*(int *)(unaff_ESI + 0x178) != 0) && (iVar9 == 1)) {
    iVar7 = *(int *)(unaff_ESI + 0x17c);
    iVar10 = FUN_004f6213();
    if (iVar7 == iVar10 + -1) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_0048d1ad(extraout_ECX,iVar7);
      }
      if (iVar7 != 0) {
        piVar6 = *(int **)(iVar7 + 0x18);
        if (*(int *)(piVar6[4] + 4) == 1) {
          FUN_004f7912(DAT_007992b4,piVar6,6);
        }
        else {
          FUN_004f6fc5(DAT_007992b4,piVar6,1,0);
        }
      }
    }
  }
  if (((*(int *)(unaff_ESI + 0x178) != *(int *)(*(int *)(unaff_ESI + 0xc) + 0x14)) &&
      (((iVar9 != 1 || (iVar7 = FUN_004f6213(), iVar7 != 1)) ||
       (*(int *)(*(int *)(unaff_ESI + 0x18) + 0xc) != 0)))) ||
     (this = DAT_007992b4, *(int *)(unaff_ESI + 400) != 0)) goto LAB_0048bc9d;
  piVar6 = *(int **)(unaff_ESI + 0x18);
  iVar7 = *(int *)(piVar6[4] + 4);
  if ((iVar7 != 4) && (iVar7 != 3)) {
    if (((iVar9 == 1) || ((2 < iVar9 && ((iVar9 < 6 || (iVar9 == 8)))))) && (iVar7 == 1)) {
      *(undefined4 *)((int)DAT_007992b4 + 0x1c) = 1;
    }
    FUN_004f6fc5(this,piVar6,0,0);
  }
  iVar9 = DAT_007992a8;
  if (*(int *)(DAT_007992a8 + 0x1c) != 1) goto LAB_0048bc9d;
  if (*(short *)((int)DAT_007992b4 + 2) == 1) {
    iVar7 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x278) + 0x7c);
    iVar11 = (int)*(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 + 0x4c + DAT_007992a8);
    iVar10 = *(int *)(DAT_007a08e8 + 1000);
    fVar12 = (float)iVar7;
    if (iVar7 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    if ((*(int *)(iVar10 + 0x1e4 + iVar11 * 4) == 0) ||
       (iVar7 = iVar11 * 0x44, pfVar1 = (float *)(iVar7 + 0x2494 + iVar10),
       *pfVar1 <= fVar12 && fVar12 != *pfVar1)) {
LAB_0048bbeb:
      iVar7 = FUN_00402cd0(iVar7,iVar11,iVar10,fVar12);
      if (iVar7 != 0) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
        iVar9 = DAT_007992a8;
      }
    }
  }
  else if (*(short *)((int)DAT_007992b4 + 2) == 3) {
    iVar7 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x278) + 0x7c);
    iVar11 = (int)*(char *)(*(int *)(DAT_007992a8 + 0x136c) * 0x264 + 0x4c + DAT_007992a8);
    iVar10 = *(int *)(DAT_007a08e8 + 1000);
    fVar12 = (float)iVar7;
    if (iVar7 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    if ((*(int *)(iVar10 + 0x2d4 + iVar11 * 4) == 0) ||
       (iVar7 = iVar11 * 0x44, pfVar1 = (float *)(iVar7 + 0x3484 + iVar10),
       *pfVar1 <= fVar12 && fVar12 != *pfVar1)) goto LAB_0048bbeb;
  }
  if (*(short *)((int)DAT_007992b4 + 2) == 5) {
    iVar7 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0x14) + 0x278) + 0x7c);
    iVar10 = (int)*(char *)(*(int *)(iVar9 + 0x136c) * 0x264 + 0x4c + iVar9);
    iVar9 = *(int *)(DAT_007a08e8 + 1000);
    fVar12 = (float)iVar7;
    if (iVar7 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    if (((*(int *)(iVar9 + 0x3c4 + iVar10 * 4) == 0) ||
        (iVar7 = iVar10 * 0x44, pfVar1 = (float *)(iVar7 + 0x4474 + iVar9),
        *pfVar1 <= fVar12 && fVar12 != *pfVar1)) &&
       (iVar9 = FUN_00402cd0(iVar7,iVar10,iVar9,fVar12), iVar9 != 0)) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    }
  }
LAB_0048bc9d:
  FUN_004ca921();
  *(undefined4 *)(*(int *)(unaff_ESI + 0x18) + 0x24) = 1;
  if (iVar5 != 0) {
    FUN_0056f0d0();
  }
  return;
}

