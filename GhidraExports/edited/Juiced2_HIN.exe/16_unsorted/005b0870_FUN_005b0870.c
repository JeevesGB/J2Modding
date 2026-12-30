// FUN_005b0870 at 005b0870

undefined4 __fastcall FUN_005b0870(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[4];
  if (fVar1 != 0.0) {
    fVar2 = param_2[2];
    fVar3 = param_2[1];
    fVar4 = *param_2;
    if ((((*(float *)(param_1 + 0xd4) * fVar3 + *(float *)(param_1 + 0xd8) * fVar2 +
           *(float *)(param_1 + 0xd0) * fVar4 <= *(float *)(param_1 + 0x104) + fVar1) &&
         (*(float *)(param_1 + 0xc4) * fVar3 + *(float *)(param_1 + 200) * fVar2 +
          *(float *)(param_1 + 0xc0) * fVar4 <= *(float *)(param_1 + 0x100) + fVar1)) &&
        ((*(float *)(param_1 + 0xb4) + *(float *)(param_1 + 0x160)) - fVar1 <=
         *(float *)(param_1 + 0x144) * fVar3 + *(float *)(param_1 + 0x148) * fVar2 +
         *(float *)(param_1 + 0x140) * fVar4)) &&
       (((*(float *)(param_1 + 0xe4) * fVar3 + *(float *)(param_1 + 0xe8) * fVar2 +
          *(float *)(param_1 + 0xe0) * fVar4 <= *(float *)(param_1 + 0x108) + fVar1 &&
         (*(float *)(param_1 + 0xf4) * fVar3 + *(float *)(param_1 + 0xf8) * fVar2 +
          fVar4 * *(float *)(param_1 + 0xf0) <= *(float *)(param_1 + 0x10c) + fVar1)) &&
        (*(float *)(param_1 + 0x144) * fVar3 + *(float *)(param_1 + 0x148) * fVar2 +
         fVar4 * *(float *)(param_1 + 0x140) <=
         *(float *)(param_1 + 0xb8) + *(float *)(param_1 + 0x160) + fVar1)))) {
      return 1;
    }
  }
  return 0;
}

