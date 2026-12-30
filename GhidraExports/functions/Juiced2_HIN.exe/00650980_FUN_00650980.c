// FUN_00650980 at 00650980

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00650980(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *in_EAX;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar7 = *in_EAX;
  fVar8 = *(float *)(param_1 + 0x1c);
  fVar1 = *(float *)(param_1 + 0x18);
  fVar2 = *(float *)(param_1 + 0x14);
  fVar9 = *(float *)(iVar7 + 0xdf0);
  fVar10 = *(float *)(iVar7 + 0xdf4);
  fVar3 = *(float *)(iVar7 + 0xdec);
  fVar4 = *(float *)(iVar7 + 0xe0c);
  fVar5 = *(float *)(iVar7 + 0xe10);
  fVar6 = *(float *)(iVar7 + 0xe14);
  *(float *)(param_1 + 0x28) =
       *(float *)(iVar7 + 0xdfc) * fVar2 + *(float *)(iVar7 + 0xe00) * fVar1 +
       *(float *)(iVar7 + 0xe04) * fVar8;
  *(float *)(param_1 + 0x24) = fVar9 * fVar1 + fVar10 * fVar8 + fVar2 * fVar3;
  *(float *)(param_1 + 0x2c) = fVar4 * fVar2 + fVar5 * fVar1 + fVar6 * fVar8;
  fVar8 = *(float *)(param_1 + 0x4c);
  fVar1 = *(float *)(param_1 + 0x48);
  fVar2 = *(float *)(param_1 + 0x44);
  fVar10 = *(float *)(iVar7 + 0xe28) +
           *(float *)(iVar7 + 0xddc) * fVar2 + *(float *)(iVar7 + 0xde0) * fVar1 +
           *(float *)(iVar7 + 0xde4) * fVar8;
  fVar9 = *(float *)(iVar7 + 0xe24) +
          *(float *)(iVar7 + 0xdcc) * fVar2 + *(float *)(iVar7 + 0xdd0) * fVar1 +
          *(float *)(iVar7 + 0xdd4) * fVar8;
  fVar8 = *(float *)(iVar7 + 0xe20) +
          *(float *)(iVar7 + 0xdc0) * fVar1 + *(float *)(iVar7 + 0xdc4) * fVar8 +
          *(float *)(iVar7 + 0xdbc) * fVar2;
  *(float *)(param_1 + 0x7c) =
       *(float *)(param_1 + 0x7c) -
       (*(float *)(param_1 + 0x1c) * (fVar10 - *(float *)(param_1 + 0x3c)) +
        *(float *)(param_1 + 0x18) * (fVar9 - *(float *)(param_1 + 0x38)) +
       *(float *)(param_1 + 0x14) * (fVar8 - *(float *)(param_1 + 0x34)));
  *(float *)(param_1 + 0x34) = fVar8;
  *(float *)(param_1 + 0x38) = fVar9;
  *(float *)(param_1 + 0x3c) = fVar10;
  FUN_0064b6b0();
  if (DAT_00768880 <= 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = *(float *)(param_1 + 0x7c);
    if (0.0 <= fVar8) {
      if (DAT_00768880 < fVar8) {
        fVar8 = DAT_00768880;
      }
      fVar8 = fVar8 / DAT_00768880;
    }
    else {
      fVar8 = 0.0 / DAT_00768880;
    }
  }
  fVar8 = fVar8 - *(float *)(param_1 + 0x78) * _DAT_00768888;
  if (0.0 <= fVar8) {
    if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
  }
  else {
    fVar8 = 0.0;
  }
  fVar8 = *(float *)(param_1 + 200) * fVar8 * _DAT_00768884;
  *(float *)(param_1 + 0x94) = fVar8;
  *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x28) * fVar8;
  *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x24) * fVar8;
  *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x2c) * fVar8;
  fVar8 = (-0.0 - *(float *)(param_1 + 8) * *(float *)(param_1 + 0x94)) -
          (1.0 - ABS(*(float *)(param_1 + 0x18))) * *(float *)(param_1 + 8) *
          *(float *)(param_1 + 0x7c) * 1000.0;
  if (*(float *)(param_1 + 0x74) < 1.0) {
    fVar8 = *(float *)(param_1 + 0x74) * fVar8;
  }
  *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 100) * fVar8;
  *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x68) * fVar8;
  *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0x6c) * fVar8;
  fVar8 = *(float *)(param_1 + 0x74);
  if (40.0 <= fVar8) {
    fVar8 = 40.0;
  }
  fVar8 = -0.0 - *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x94) * fVar8 * fVar8;
  *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 100) * fVar8;
  *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0x68) * fVar8;
  *(float *)(param_1 + 0xc0) = *(float *)(param_1 + 0x6c) * fVar8;
  return;
}

