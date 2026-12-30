// FUN_0091d476 at 0091d476

undefined4 __thiscall FUN_0091d476(float *param_1,float param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  
  pfVar2 = (float *)FUN_0093e43d(0x18);
  if (pfVar2 == (float *)0x0) {
    pfVar2 = (float *)0x0;
  }
  else {
    *(undefined1 *)(pfVar2 + 3) = 0;
    pfVar2[4] = 0.0;
    pfVar2[5] = 0.0;
  }
  if (pfVar2 == (float *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    if (param_2 < *param_1) {
      *param_1 = param_2;
    }
    if (param_1[2] < param_2) {
      param_1[2] = param_2;
    }
    if (param_3 < param_1[1]) {
      param_1[1] = param_3;
    }
    if (param_1[3] < param_3) {
      param_1[3] = param_3;
    }
    *pfVar2 = param_1[5];
    param_1[5] = (float)((int)param_1[5] + 1);
    pfVar2[1] = param_2;
    pfVar2[2] = param_3;
    pfVar2[4] = param_1[4];
    if (param_1[4] == 0.0) {
      param_1[4] = (float)pfVar2;
      pfVar2[5] = (float)pfVar2;
      *(float **)((int)param_1[4] + 0x10) = pfVar2;
    }
    else {
      fVar1 = *(float *)((int)param_1[4] + 0x14);
      pfVar2[5] = fVar1;
      *(float **)((int)fVar1 + 0x10) = pfVar2;
      *(float **)((int)param_1[4] + 0x14) = pfVar2;
    }
    uVar3 = 0;
  }
  return uVar3;
}

