// FUN_0049c9a7 at 0049c9a7

/* WARNING: Removing unreachable block (ram,0x0049ca1a) */

uint __fastcall FUN_0049c9a7(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(float *)(param_1 + 0x28) == 0.0) {
    uVar1 = FUN_004010f2();
    if ((uVar1 % 3 == 0) || (DAT_007d4794 != 0)) {
      uVar1 = FUN_004010f2();
      fVar2 = (float)(uVar1 % 3 + 1) * 0.5;
      *(float *)(param_1 + 0x28) = fVar2;
      *(float *)(param_1 + 0x24) = fVar2;
    }
    uVar1 = uVar1 / 3;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x20);
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - *(float *)(uVar1 + 0x2c);
  }
  fVar3 = (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x28)) * 2.0;
  fVar2 = 0.0;
  if ((0.0 <= fVar3) && (fVar2 = fVar3, 1.0 < fVar3)) {
    fVar2 = 1.0;
  }
  *(float *)(param_1 + 0x14) = (1.0 - fVar2) * 0.5;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  return uVar1;
}

