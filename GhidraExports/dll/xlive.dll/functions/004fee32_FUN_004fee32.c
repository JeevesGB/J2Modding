// FUN_004fee32 at 004fee32

int FUN_004fee32(float param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *local_8;
  
  pfVar3 = param_2;
  param_2[0xe] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xb] = 0.0;
  param_2[9] = 0.0;
  param_2[8] = 0.0;
  param_2[7] = 0.0;
  param_2[6] = 0.0;
  param_2[4] = 0.0;
  param_2[3] = 0.0;
  param_2[2] = 0.0;
  param_2[1] = 0.0;
  param_2[0xf] = 1.0;
  param_2[10] = 1.0;
  param_2[5] = 1.0;
  *param_2 = 1.0;
  iVar5 = FUN_00920170(param_1,&param_2,&param_1);
  pfVar4 = param_2;
  uVar2 = (uint)param_1;
  if ((-1 < iVar5) &&
     ((local_8 = (float *)0x400, param_2 != (float *)0x400 || (param_1 != 1.0762e-42)))) {
    param_2 = (float *)0x3f800000;
    param_1 = 1.0;
    if (pfVar4 < (float *)0x400) {
      fVar1 = (float)(int)pfVar4;
      if ((int)pfVar4 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      param_2 = (float *)(fVar1 * 0.0009765625);
    }
    if (uVar2 < 0x300) {
      param_1 = (float)(int)uVar2;
      if ((int)uVar2 < 0) {
        param_1 = param_1 + 4.2949673e+09;
      }
      param_1 = param_1 / 768.0;
    }
    if ((pfVar4 < (float *)0x400) || (uVar2 < 0x300)) {
      fVar1 = param_1;
      if ((float)param_2 < param_1) {
        fVar1 = (float)param_2;
      }
      *pfVar3 = fVar1;
      pfVar3[5] = fVar1;
      param_2 = (float *)fVar1;
      local_8 = (float *)FUN_0055efc2();
    }
    else {
      *pfVar3 = 1.0;
      pfVar3[5] = 1.0;
    }
    if (pfVar4 < local_8) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = (float)((int)pfVar4 - (int)local_8);
      if ((int)pfVar4 - (int)local_8 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = fVar1 * 0.5;
    }
    pfVar3[0xc] = fVar1;
  }
  return iVar5;
}

