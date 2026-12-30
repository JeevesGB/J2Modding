// FUN_0045c9c3 at 0045c9c3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045c9c3(float param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int unaff_ESI;
  int *piVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (((*(int *)(DAT_007a08e8 + 0x48) == 0) || (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x58) == 0)
      ) || (bVar7 = true, *(int *)(*(int *)(*(int *)(unaff_ESI + 0x274) + 0x10) + 4) != 1)) {
    bVar7 = false;
  }
  fVar12 = *(float *)(unaff_ESI + 0x1b8) - param_1 * 5.0;
  *(float *)(unaff_ESI + 0x1b8) = fVar12;
  if (fVar12 < 0.0) {
    *(undefined4 *)(unaff_ESI + 0x1b8) = 0;
  }
  if (0.0 < *(float *)(unaff_ESI + 0x29c)) {
    fVar13 = *(float *)(unaff_ESI + 0x29c) - param_1;
    *(float *)(unaff_ESI + 0x29c) = fVar13;
    fVar12 = 0.0;
    if ((0.0 <= fVar13) && (fVar12 = 3.0, fVar13 <= 3.0)) {
      fVar12 = fVar13;
    }
    *(float *)(unaff_ESI + 0x29c) = fVar12;
  }
  iVar4 = *(int *)(unaff_ESI + 0x1a8);
  if (*(float *)(iVar4 + 0xe88) * *(float *)(iVar4 + 0xe88) +
      *(float *)(iVar4 + 0xe84) * *(float *)(iVar4 + 0xe84) +
      *(float *)(iVar4 + 0xe80) * *(float *)(iVar4 + 0xe80) < 10.0) {
    fVar13 = *(float *)(iVar4 + 0x1090) * 9.549296;
    fVar12 = fVar13;
    FUN_0045820f();
    if (fVar12 * DAT_0078b7c4 < fVar13) {
      _DAT_007d4744 = _DAT_007d4744 + 0.9424779;
      fVar9 = FUN_0040d723();
      fVar11 = *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1090) * 9.549296;
      fVar12 = (float)((fVar9 - (float10)0.5) * (float10)1.5707964 + (float10)_DAT_007d4744);
      fVar13 = fVar11;
      FUN_0045820f();
      fVar11 = fVar11 / (fVar13 + 1.1920929e-07);
      fVar9 = FUN_0040100c(fVar12);
      fVar10 = FUN_0040101d(fVar12);
      iVar4 = *(int *)(unaff_ESI + 0x1a8);
      fVar13 = fVar11 * 0.0 * fVar11 * DAT_007954f4;
      fVar12 = (float)fVar10 * fVar11 * fVar11 * DAT_007954f4;
      *(float *)(iVar4 + 0xef0) =
           *(float *)(iVar4 + 0xef0) + (float)fVar9 * fVar11 * fVar11 * DAT_007954f4;
      *(float *)(iVar4 + 0xef4) = fVar13 + *(float *)(iVar4 + 0xef4);
      *(float *)(iVar4 + 0xef8) = fVar12 + *(float *)(iVar4 + 0xef8);
    }
  }
  fVar13 = *(float *)(*(int *)(unaff_ESI + 0x1a8) + 0x1090) * 9.549296;
  fVar12 = fVar13;
  FUN_0045820f();
  *(float *)(*(int *)(unaff_ESI + 0x214) + 0xaac) =
       *(float *)(**(int **)(*(int *)(unaff_ESI + 0x214) + 0x910) + 0x98) * (fVar13 / fVar12);
  iVar4 = *(int *)(unaff_ESI + 0x1a8);
  fVar9 = FUN_0040d196(*(float *)(iVar4 + 0xe88) * *(float *)(iVar4 + 0xe88) +
                       *(float *)(iVar4 + 0xe84) * *(float *)(iVar4 + 0xe84) +
                       *(float *)(iVar4 + 0xe80) * *(float *)(iVar4 + 0xe80));
  *(float *)(*(int *)(unaff_ESI + 0x214) + 0xab0) =
       (float)(fVar9 * (float10)*(float *)(**(int **)(*(int *)(unaff_ESI + 0x214) + 0x910) + 0x9c) *
              (float10)DAT_0078b770);
  if ((*(int *)(unaff_ESI + 0x274) == 0) ||
     (*(int *)(*(int *)(*(int *)(unaff_ESI + 0x274) + 0x10) + 4) != 1)) {
    iVar4 = *(int *)(unaff_ESI + 0x214);
    *(undefined4 *)(iVar4 + 0xaec) = 0;
    *(undefined4 *)(iVar4 + 0xaf0) = 0;
    *(undefined4 *)(iVar4 + 0xaf4) = 0;
  }
  else {
    iVar4 = *(int *)(unaff_ESI + 0x1a8);
    uVar2 = *(undefined4 *)(iVar4 + 0xe84);
    uVar3 = *(undefined4 *)(iVar4 + 0xe88);
    iVar5 = *(int *)(unaff_ESI + 0x214);
    *(undefined4 *)(iVar5 + 0xaec) = *(undefined4 *)(iVar4 + 0xe80);
    *(undefined4 *)(iVar5 + 0xaf0) = uVar2;
    *(undefined4 *)(iVar5 + 0xaf4) = uVar3;
  }
  if (*(float *)(unaff_ESI + 0x1fc) <= 0.4) {
    if (_DAT_0078a100 < *(float *)(unaff_ESI + 0x40)) {
      FUN_004f9ff8((int *)*DAT_007992b0,0x25,(int)(float)**(int **)(unaff_ESI + 0x274),0,0);
    }
    *(undefined4 *)(unaff_ESI + 0x40) = 0;
    *(undefined4 *)(unaff_ESI + 0x4c) = 0;
  }
  else {
    *(float *)(unaff_ESI + 0x40) = *(float *)(unaff_ESI + 0x40) + param_1;
  }
  fVar12 = 0.0;
  iVar4 = *(int *)(unaff_ESI + 0x270);
  if ((iVar4 == 0) || (13.41 < *(float *)(iVar4 + 0x2c0) || *(float *)(iVar4 + 0x2c0) == 13.41)) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if (iVar4 == 0) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = *(float *)(iVar4 + 0xd4);
  }
  if ((bVar6) || (0.15 <= fVar13)) {
    *(undefined4 *)(unaff_ESI + 0x44) = 0;
    *(undefined4 *)(unaff_ESI + 0x50) = 0;
    if (!bVar6) goto LAB_0045cdb4;
  }
  else {
    *(float *)(unaff_ESI + 0x44) = *(float *)(unaff_ESI + 0x44) + param_1;
LAB_0045cdb4:
    if (DAT_0078f290 < fVar13) {
      fVar12 = *(float *)(unaff_ESI + 0x48) + param_1;
      goto LAB_0045cdcc;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
LAB_0045cdcc:
  *(float *)(unaff_ESI + 0x48) = fVar12;
  if (bVar7) {
    piVar8 = (int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x58);
    if (0.4 < *(float *)(unaff_ESI + 0x40)) {
      iVar4 = *piVar8;
      if ((*(int *)(iVar4 + 0x1c) != 0) && (*(int *)(iVar4 + 0x20) == 0)) {
        pbVar1 = (byte *)(*(int *)(iVar4 + 0x158) + 4);
        *pbVar1 = *pbVar1 | 4;
      }
      if (*(int *)(unaff_ESI + 0x4c) == 0) {
        FUN_00523919(3);
        FUN_005239db(*piVar8,(undefined4 *)0x3,1);
        *(undefined4 *)(unaff_ESI + 0x4c) = 1;
      }
    }
    if (0.4 < *(float *)(unaff_ESI + 0x44)) {
      iVar4 = *piVar8;
      if ((*(int *)(iVar4 + 0x1c) != 0) && (*(int *)(iVar4 + 0x20) == 0)) {
        pbVar1 = (byte *)(*(int *)(iVar4 + 0x158) + 4);
        *pbVar1 = *pbVar1 | 0x10;
      }
      if (*(int *)(unaff_ESI + 0x50) == 0) {
        *(undefined4 *)(unaff_ESI + 0x50) = 1;
      }
    }
    if (0.4 < *(float *)(unaff_ESI + 0x48)) {
      iVar4 = *piVar8;
      if ((*(int *)(iVar4 + 0x1c) != 0) && (*(int *)(iVar4 + 0x20) == 0)) {
        pbVar1 = (byte *)(*(int *)(iVar4 + 0x158) + 4);
        *pbVar1 = *pbVar1 | 8;
      }
      if (*(int *)(unaff_ESI + 0x54) == 0) {
        FUN_00523919(4);
        FUN_005239db(*piVar8,(undefined4 *)&DAT_00000004,1);
        *(undefined4 *)(unaff_ESI + 0x54) = 1;
      }
    }
  }
  return;
}

