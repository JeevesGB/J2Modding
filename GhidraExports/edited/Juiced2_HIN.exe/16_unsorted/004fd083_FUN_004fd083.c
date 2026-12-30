// FUN_004fd083 at 004fd083

void FUN_004fd083(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  void *this;
  int iVar5;
  int extraout_EDX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *this_00;
  float fVar8;
  
  uVar2 = FUN_004010f2();
  piVar1 = DAT_007992a8;
  this_00 = DAT_007992a4;
  uVar2 = uVar2 % 100;
  if (DAT_007992a8[5] == 1) {
    iVar3 = FUN_004f6235(DAT_007992a4,0);
    iVar3 = FUN_004f6d2f(iVar3);
    if (1 < iVar3) {
      uVar2 = FUN_004010f2();
      uVar2 = uVar2 % 0x32;
    }
    iVar3 = FUN_004f6235(this_00,0);
    iVar3 = FUN_004f6d2f(iVar3);
    if (2 < iVar3) {
      uVar2 = FUN_004010f2();
      uVar2 = uVar2 % 0x14;
    }
  }
  if (piVar1[5] == 2) {
    uVar2 = FUN_004010f2();
    uVar2 = uVar2 % 0x3c;
  }
  iVar3 = FUN_004f6235(this_00,0);
  if ((iVar3 != 0) &&
     (iVar3 = FUN_004f6235(this,0), param_1[0x2f9] == *(int *)(*(int *)(iVar3 + 0x2c) + 0x2a8))) {
    uVar2 = FUN_004010f2();
    uVar2 = uVar2 % 0x32;
  }
  if (param_1[0x2fa] != 0) {
    uVar2 = 0x14;
  }
  iVar3 = 0;
  pfVar4 = (float *)(&DAT_00772908 + *piVar1);
  while (*pfVar4 <= (float)uVar2) {
    iVar3 = iVar3 + 1;
    pfVar4 = pfVar4 + 0xe;
    if (8 < iVar3) goto LAB_004fd17f;
  }
  puVar6 = (undefined4 *)(&DAT_007728f8 + iVar3 * 0x38);
  puVar7 = param_1;
  for (iVar5 = 0xe; this_00 = DAT_007992a4, iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
LAB_004fd17f:
  iVar3 = FUN_00516b31(-1);
  iVar3 = FUN_0051b07e(iVar3);
  if (iVar3 != 0) {
    param_1[1] = 0xc0000000;
    param_1[2] = DAT_00772dec;
    *param_1 = 0;
    param_1[3] = 0xc0c00000;
  }
  if (*(int *)((int)this_00 + 4) == 2) {
    fVar8 = (float)param_1[2];
    *param_1 = 0;
    param_1[1] = 0x3f800000;
    if (0.5 <= fVar8) {
      if (2.0 < fVar8) {
        fVar8 = 2.0;
      }
    }
    else {
      fVar8 = 0.5;
    }
    param_1[2] = fVar8;
  }
  if (piVar1[6] == 1) {
    *param_1 = 0x3f000000;
    param_1[1] = 0xbfc00000;
    param_1[2] = 0xbf000000;
    param_1[3] = 0xc0200000;
  }
  if (piVar1[6] == 2) {
    *param_1 = 0xbf000000;
    param_1[1] = 0xbfc00000;
    param_1[2] = 0xbf000000;
    param_1[3] = 0xc0200000;
  }
  if ((piVar1[6] == 0xb) && ((float)param_1[2] <= 0.0 && (float)param_1[2] != 0.0)) {
    *param_1 = 0;
  }
  if ((*(int *)(DAT_007a08e8 + 0x418) == 0) && (*(int *)(DAT_007a08e8 + 0x3c4) != 1)) {
    iVar3 = piVar1[7];
    *param_1 = 0;
    param_1[1] = 0xbf000000;
    if (iVar3 == 1) {
      param_1[2] = 0x40a00000;
    }
    else {
      param_1[2] = 0x3f800000;
    }
    param_1[3] = 0x80000000;
  }
  if (extraout_EDX != 0) {
    param_1[2] = (float)param_1[2] - (float)extraout_EDX * 0.5;
    param_1[3] = (float)param_1[3] - (float)extraout_EDX * 0.7407407;
  }
  return;
}

