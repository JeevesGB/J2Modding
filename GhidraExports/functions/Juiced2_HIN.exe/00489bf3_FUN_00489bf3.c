// FUN_00489bf3 at 00489bf3

void FUN_00489bf3(float param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  int extraout_ECX;
  void *this;
  void *this_00;
  bool bVar4;
  bool bVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (*(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x274) + 0x10) + 4) == 1) {
    return;
  }
  iVar2 = *(int *)(in_EAX + 0x140);
  bVar5 = false;
  if (iVar2 == 0) {
    if (*(int *)(in_EAX + 0x114) != 0) {
      *(undefined4 *)(in_EAX + 0x110) = 1;
      FUN_00489a41();
      if (*(int **)(in_EAX + 300) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = **(int **)(in_EAX + 300);
      }
      FUN_004f9ff8((int *)*DAT_007992b0,0x11,(int)(float)**(int **)(in_EAX + 0x18),
                   (int)(float)**(int **)(iVar2 + 0x18),0);
      if (*(int **)(in_EAX + 300) == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = **(int **)(in_EAX + 300);
      }
      if ((*(int *)(*(int *)(*(int *)(iVar2 + 0x18) + 0x10) + 4) == 1) &&
         (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x58) != 0)) {
        FUN_00523919(1);
        piVar3 = (int *)FUN_00409b54();
        FUN_005239db(*piVar3,(undefined4 *)0x1,1);
        FUN_00499328();
      }
    }
    if (((*(int *)(DAT_007992a8 + 0x18) != 2) || (*(int *)(DAT_007a08e8 + 0x434) == 0)) ||
       (*(int *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x274) + 0x30) != 0)) goto LAB_0048a294;
    iVar2 = FUN_004f6235(DAT_007992a4,0);
    if (iVar2 != 0) {
      iVar2 = FUN_004f6235(this_00,0);
      iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) + 0x1a8);
      fVar6 = FUN_0040d196(*(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
                           *(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                           *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80));
      if ((fVar6 < (float10)31.289999) &&
         (iVar2 = FUN_004f6235(DAT_007992a4,0), *(int *)(iVar2 + 0x30) == 0)) goto LAB_0048a294;
    }
    iVar2 = *(int *)(*(int *)(in_EAX + 0x14) + 0x1a8);
    fVar6 = FUN_0040d196(*(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                         *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
                         *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80));
    if ((fVar6 <= (float10)31.289999) ||
       (fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24), fVar6 = FUN_0040d723(),
       (float10)fVar7 <= fVar6 * (float10)40.0)) goto LAB_0048a294;
    FUN_00489a41();
LAB_0048a284:
    if (bVar5) {
LAB_0048a28a:
      *(undefined4 *)(in_EAX + 0x140) = 0;
      return;
    }
    goto LAB_0048a294;
  }
  if (iVar2 == 1) {
    fVar7 = *(float *)(in_EAX + 0x144) + param_1;
    *(float *)(in_EAX + 0x144) = fVar7;
    if ((fVar7 <= 3.0) && (*(int *)(in_EAX + 0x5c) == 0)) {
      if (0.5 <= fVar7) {
        uVar9 = 0;
        if (0.0 <= *(float *)(in_EAX + 0x34)) {
          if (*(float *)(in_EAX + 0x34) <= 0.0) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = 1.0;
          }
        }
        else {
          fVar7 = -1.0;
        }
        *(float *)(in_EAX + 0x148) =
             fVar7 * 0.35999998 * 0.050000012 + *(float *)(in_EAX + 0x148) * 0.95;
      }
      else {
        fVar7 = *(float *)(*(int *)(*(int *)(in_EAX + 0x14) + 0x1a8) + 0xe94);
        uVar9 = 0x3f800000;
        if (0.0 <= fVar7) {
          if (fVar7 <= 0.0) {
            fVar7 = 0.0;
          }
          else {
            fVar7 = 1.0;
          }
        }
        else {
          fVar7 = -1.0;
        }
        *(float *)(in_EAX + 0x148) = fVar7 * 0.45;
        *(undefined4 *)(in_EAX + 0x30) = 0x3f800000;
        *(undefined4 *)(in_EAX + 0x38) = 0;
      }
      *(undefined4 *)(in_EAX + 0x3c) = uVar9;
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(in_EAX + 0x148);
      goto LAB_0048a294;
    }
    *(undefined4 *)(in_EAX + 0x3c) = 0;
    goto LAB_0048a28a;
  }
  if (iVar2 == 2) {
    fVar7 = *(float *)(in_EAX + 0x144) + param_1;
    *(float *)(in_EAX + 0x144) = fVar7;
    if (2.5 < fVar7) goto LAB_0048a28a;
    iVar2 = FUN_00489a1b();
    if (iVar2 != 0) {
      fVar7 = *(float *)(in_EAX + 0x14c) + param_1;
      *(float *)(in_EAX + 0x14c) = fVar7;
      bVar5 = 1.5 < fVar7;
      fVar7 = 0.0;
      *(undefined4 *)(in_EAX + 0x30) = 0;
    }
    piVar3 = FUN_00414bc8(extraout_ECX);
    FUN_0048736f(this,*(byte *)(in_EAX + 0x150),*(uint *)(*piVar3 + 0xc));
    fVar8 = 0.0;
    if (0.0 < fVar7) {
      fVar7 = fVar7 * 0.0025;
      if (0.0 <= fVar7) {
        if (1.0 < fVar7) {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = 0.0;
      }
      fVar7 = (fVar7 * DAT_00795630 + 0.01) * 0.45;
      if ((*(byte *)(in_EAX + 0x150) & 0x40) != 0) {
        fVar7 = -0.0 - fVar7;
      }
      *(float *)(in_EAX + 0x148) = *(float *)(in_EAX + 0x148) * 0.95 + fVar7 * 0.050000012;
    }
    fVar7 = *(float *)(in_EAX + 0x34);
    if (0.0 <= fVar7) {
      if (fVar7 <= 0.0) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = 1.0;
      }
    }
    else {
      fVar12 = -1.0;
    }
    fVar11 = *(float *)(in_EAX + 0x148);
    if (0.0 <= fVar11) {
      if (0.0 < fVar11) {
        fVar8 = 1.0;
      }
    }
    else {
      fVar8 = -1.0;
    }
    if (fVar12 == fVar8) {
      *(float *)(in_EAX + 0x34) = fVar7 + fVar11;
    }
    else {
      *(float *)(in_EAX + 0x34) = fVar11;
    }
    goto LAB_0048a284;
  }
  if (iVar2 == 3) {
    fVar7 = *(float *)(in_EAX + 0x144) + param_1;
    *(float *)(in_EAX + 0x144) = fVar7;
    if (4.0 < fVar7) goto LAB_0048a28a;
    iVar2 = FUN_00489a1b();
    fVar7 = 0.0;
    if (iVar2 != 0) {
      fVar8 = *(float *)(in_EAX + 0x14c) + param_1;
      *(float *)(in_EAX + 0x14c) = fVar8;
      if (0.75 < fVar8) {
        *(undefined4 *)(in_EAX + 0x140) = 0;
      }
      *(undefined4 *)(in_EAX + 0x30) = 0;
    }
    fVar8 = *(float *)(in_EAX + 0x34);
    if (0.0 <= fVar8) {
      if (0.0 < fVar8) {
        fVar7 = 1.0;
      }
    }
    else {
      fVar7 = -1.0;
    }
    *(float *)(in_EAX + 0x34) =
         (-0.0 - fVar7 * (ABS(fVar8) * 11.111112 * DAT_007954bc + 0.01) * 0.45) + fVar8;
    goto LAB_0048a294;
  }
  if (iVar2 != 4) goto LAB_0048a294;
  fVar7 = *(float *)(in_EAX + 0x144) + param_1;
  *(float *)(in_EAX + 0x144) = fVar7;
  if (4.0 < fVar7) goto LAB_0048a28a;
  fVar8 = 0.0;
  fVar7 = *(float *)(in_EAX + 0x2c4);
  fVar12 = -1.0;
  fVar11 = 1.0;
  if (*(float *)(in_EAX + 0x148) == 0.0) {
    if (0.0 <= fVar7) {
      if (fVar7 <= 0.0) {
        uVar9 = 0;
      }
      else {
        uVar9 = 0x3f800000;
      }
    }
    else {
      uVar9 = 0xbf800000;
    }
    *(undefined4 *)(in_EAX + 0x148) = uVar9;
  }
  fVar10 = *(float *)(in_EAX + 0x148);
  if (0.0 <= fVar10) {
    if (fVar7 <= 0.34906584) {
      iVar2 = FUN_00489a1b();
      if (iVar2 != 0) {
        bVar5 = *(float *)(in_EAX + 0x2b8) == fVar8;
        bVar4 = *(float *)(in_EAX + 0x2b8) < fVar8;
        goto LAB_00489d01;
      }
      goto LAB_00489d17;
    }
LAB_00489d03:
    *(float *)(in_EAX + 0x148) = -0.0 - fVar10;
  }
  else {
    if (fVar7 < -0.34906584) goto LAB_00489d03;
    iVar2 = FUN_00489a1b();
    if (iVar2 != 0) {
      bVar5 = fVar8 == *(float *)(in_EAX + 0x2b8);
      bVar4 = fVar8 < *(float *)(in_EAX + 0x2b8);
LAB_00489d01:
      if (!bVar4 && !bVar5) goto LAB_00489d03;
    }
  }
LAB_00489d17:
  fVar10 = fVar12;
  if ((fVar8 <= fVar7) && (fVar10 = fVar8, fVar8 < fVar7)) {
    fVar10 = fVar11;
  }
  fVar1 = *(float *)(in_EAX + 0x148);
  if ((fVar8 <= fVar1) && (fVar12 = fVar8, fVar8 < fVar1)) {
    fVar12 = fVar11;
  }
  if (fVar10 == fVar12) {
    fVar7 = (ABS(fVar7) - 0.08726646) * 3.8197186;
    if ((fVar8 <= fVar7) && (fVar8 = fVar7, fVar11 < fVar7)) {
      fVar8 = fVar11;
    }
    fVar11 = fVar11 - fVar8;
  }
  *(float *)(in_EAX + 0x34) = fVar1 * fVar11 * 0.20249999;
LAB_0048a294:
  if ((*(int *)(in_EAX + 0x140) != 0) && (0.5 < *(float *)(in_EAX + 0x144))) {
    FUN_004956e6();
  }
  return;
}

