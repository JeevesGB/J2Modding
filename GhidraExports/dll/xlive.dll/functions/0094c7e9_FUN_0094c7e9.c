// FUN_0094c7e9 at 0094c7e9

void FUN_0094c7e9(undefined4 param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *param_4 = 0.0;
  *param_3 = 0.0;
  iVar3 = FUN_00937f8a(param_1,DAT_00ab6150);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xa4) == 1)) {
    fVar1 = (float)param_2;
    if (param_2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *param_3 = fVar1 * *(float *)(iVar3 + 0x34) + *(float *)(iVar3 + 0x94);
    *param_4 = *(float *)(iVar3 + 0x98) + *(float *)(iVar3 + 0x98) + *(float *)(iVar3 + 0x38);
    fVar1 = *(float *)(iVar3 + 0x8c) + *param_3;
    *param_3 = fVar1;
    if (param_2 != 0) {
      fVar2 = (float)(param_2 + -1);
      if (param_2 + -1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *param_3 = fVar2 * *(float *)(iVar3 + 0x58) + fVar1;
    }
  }
  return;
}

