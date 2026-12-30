// FUN_0048a51c at 0048a51c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048a51c(void *this,float param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  int *unaff_EDI;
  bool bVar4;
  float10 fVar5;
  float fVar6;
  uint uVar7;
  double dVar8;
  float fVar9;
  ulonglong uVar10;
  float fStack_34;
  float fStack_30;
  float local_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  local_2c = 0.0;
  piVar1 = FUN_00414bc8((int)this);
  if ((*piVar1 != 0) && (iVar2 = FUN_00418fa2(*(uint *)(*piVar1 + 0xc)), iVar2 != 0)) {
    (**(code **)(*unaff_EDI + 4))();
    FUN_00401148(&fStack_18);
    piVar3 = *(int **)(*piVar1 + 0x14);
    uVar10 = FUN_006bc496();
    unaff_EDI[0x71] = (int)uVar10 * 0x70 + *(int *)(*piVar3 + 0x140);
    piVar3 = (int *)FUN_00418cf7(&iStack_28);
    unaff_EDI[0x9e] = *piVar3;
    unaff_EDI[0x9f] = piVar3[1];
    unaff_EDI[0xa0] = piVar3[2];
    piVar3 = (int *)FUN_004582c2(*piVar1);
    unaff_EDI[0xa2] = *piVar3;
    unaff_EDI[0xa3] = piVar3[1];
    unaff_EDI[0xa4] = piVar3[2];
    FUN_00418e02(*piVar1,&iStack_28);
    unaff_EDI[0xa6] = iStack_28;
    unaff_EDI[0xa7] = iStack_24;
    unaff_EDI[0xa8] = iStack_20;
    unaff_EDI[0xac] = (int)(-0.0 - (float)unaff_EDI[0xa6]);
    unaff_EDI[0xaa] = unaff_EDI[0xa8];
    unaff_EDI[0xab] = 0;
    FUN_00418660();
    iVar2 = *(int *)(unaff_EDI[5] + 0x1a8);
    fVar6 = *(float *)(iVar2 + 0xe60);
    unaff_EDI[0xb0] =
         (int)((float)unaff_EDI[0xa8] * *(float *)(iVar2 + 0xe68) +
               (float)unaff_EDI[0xa7] * *(float *)(iVar2 + 0xe64) + (float)unaff_EDI[0xa6] * fVar6);
    iVar2 = FUN_00486195();
    if (iVar2 != 0) {
      FUN_004894f9(this_00,*(uint *)(*piVar1 + 0xc));
      fStack_34 = fVar6;
      piVar1 = (int *)FUN_00409b80();
      iVar2 = *piVar1;
      fStack_30 = (float)iVar2;
      if (iVar2 != 0) {
        FUN_0056f0c0();
      }
      if ((*(int *)(iVar2 + 0x28) != 0) && (*(int *)(iVar2 + 0x2c) == 0)) {
        fVar6 = 5.0;
        if ((5.0 <= fStack_34) && (fVar6 = 254.0, fStack_34 <= 254.0)) {
          fVar6 = fStack_34;
        }
        *(char *)(*(int *)(*(int *)(iVar2 + 0x14) + 0x34) + *(int *)(iVar2 + 0x20)) =
             (char)(int)fVar6;
      }
      FUN_00499328();
    }
    fVar6 = (float)unaff_EDI[0xa8];
    if (fVar6 < -1.0) {
      fVar6 = -1.0;
    }
    if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    dVar8 = (double)fVar6;
    FUN_006d40eb();
    fVar6 = 0.0;
    unaff_EDI[0xb2] = (int)(float)dVar8;
    if ((float)unaff_EDI[0xa6] <= 0.0 && (float)unaff_EDI[0xa6] != 0.0) {
      unaff_EDI[0xb2] = (int)(-0.0 - (float)dVar8);
    }
    unaff_EDI[0xae] =
         (int)((float)unaff_EDI[0xac] * (fStack_10 - (float)unaff_EDI[0xa0]) +
               (float)unaff_EDI[0xab] * (fStack_14 - (float)unaff_EDI[0x9f]) +
              (float)unaff_EDI[0xaa] * (fStack_18 - (float)unaff_EDI[0x9e]));
    unaff_EDI[0x38] = (int)(DAT_0077335c * 100.0);
    fVar9 = (*(float *)(*(int *)(unaff_EDI[5] + 0x1a8) + 0xe88) * DAT_0078bd18 - 60.0) * 0.016666668
    ;
    if ((0.0 <= fVar9) && (fVar6 = fVar9, 1.0 < fVar9)) {
      fVar6 = 1.0;
    }
    fVar6 = ((1.0 - fVar6) * DAT_00773360 * -2.0 + DAT_00773360) * 100.0;
    unaff_EDI[0x39] = (int)fVar6;
    fStack_30 = fVar6;
    FUN_0048881a(this_01,(float)unaff_EDI[0x38],fVar6);
    local_2c = (float)unaff_EDI[0x33];
    unaff_EDI[0x2e] = (int)fVar6;
    bVar4 = DAT_007d4788 != 0;
    unaff_EDI[0x30] = (int)((ABS(fVar6) - 0.05) * 1.0526316);
    uVar7 = 0x3f800000;
    fStack_34 = ((1.0 - (float)unaff_EDI[8]) * 0.2 + 1.0) * _DAT_00773364;
    if (bVar4) {
      uVar7 = 0x3f800000;
      FUN_00487654(this_02,(float)unaff_EDI,&fStack_34);
    }
    fVar5 = FUN_004887c3(fStack_34);
    unaff_EDI[0x3a] = (int)(float)fVar5;
    FUN_0048881a(this_03,(float)fVar5,0.0);
    fVar6 = (float)unaff_EDI[0x3a] * 2.0;
    unaff_EDI[0x33] = uVar7 & 0x7fffffff;
    fStack_30 = (float)uVar7;
    FUN_0048881a(this_04,fVar6,0.0);
    unaff_EDI[0x34] = (int)fVar6;
    fVar6 = (float)unaff_EDI[0x30];
    fVar9 = 0.0;
    if ((0.0 <= fVar6) && (fVar9 = fVar6, 1.0 < fVar6)) {
      fVar9 = 1.0;
    }
    unaff_EDI[0x30] = (int)fVar9;
    fVar6 = (float)unaff_EDI[0x33];
    fVar9 = 0.0;
    if ((0.0 <= fVar6) && (fVar9 = fVar6, 1.0 < fVar6)) {
      fVar9 = 1.0;
    }
    unaff_EDI[0x33] = (int)fVar9;
    piVar1 = (int *)FUN_00409b54();
    if ((*piVar1 == 0) || (*(int *)(*(int *)(*(int *)(unaff_EDI[5] + 0x274) + 0x10) + 4) != 1)) {
      fStack_34 = 0.0;
    }
    else {
      fStack_34 = 1.4013e-45;
    }
    FUN_00499328();
    uVar7 = 0;
    if (fStack_34 != 0.0) {
      fVar6 = (float)unaff_EDI[0x36] - param_1;
      unaff_EDI[0x36] = (int)fVar6;
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      unaff_EDI[0x36] = (int)fVar6;
      if (fVar6 == 0.0) {
        fVar5 = FUN_004887c3(1.0);
        FUN_0048881a(this_05,(float)fVar5,(float)((float10)0.5 * fVar5));
        unaff_EDI[0x35] = uVar7 & 0x7fffffff;
        unaff_EDI[0x36] = DAT_0078f290;
      }
    }
    fVar6 = 0.0;
    if (0.0 <= (float)unaff_EDI[0x2e]) {
      if (0.0 < (float)unaff_EDI[0x2e]) {
        fVar6 = 1.0;
      }
    }
    else {
      fVar6 = -1.0;
    }
    fVar6 = (float)unaff_EDI[0x30] * fVar6;
    unaff_EDI[0x2f] = (int)fVar6;
    if ((float)unaff_EDI[0x30] <= (float)unaff_EDI[0x31] * 0.95) {
      unaff_EDI[0x31] = (int)((float)unaff_EDI[0x31] * 0.95);
    }
    else {
      unaff_EDI[0x31] = (int)fVar6;
    }
    unaff_EDI[0x32] =
         (int)(((float)unaff_EDI[0x33] - local_2c) * 0.100000024 +
              (float)unaff_EDI[0x32] * DAT_0078baf0);
    *(undefined1 *)(unaff_EDI + 0x76) = 0;
    if ((((float)unaff_EDI[0xb0] <= 0.0 && (float)unaff_EDI[0xb0] != 0.0) && (unaff_EDI[0x17] != 0))
       || ((*(uint *)(*(int *)(unaff_EDI[5] + 0x1a8) + 0x10e4) & 0x3c000) == 0)) {
      unaff_EDI[0x18] = 1;
    }
    else {
      unaff_EDI[0x18] = 0;
    }
  }
  return;
}

