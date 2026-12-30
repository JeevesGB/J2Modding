// FUN_00660900 at 00660900

void __fastcall FUN_00660900(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(param_1 + 0x7c);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if (*(float *)(iVar1 + 0x18) <= fVar2) {
    *(float *)(param_1 + 0x94) = *(float *)(iVar1 + 0x1c) * *(float *)(iVar1 + 0x18);
  }
  else {
    *(float *)(param_1 + 0x94) = *(float *)(iVar1 + 0x1c) * fVar2;
  }
  *(float *)(param_1 + 0x94) =
       *(float *)(param_1 + 0x94) -
       *(float *)(param_1 + 0x78) * *(float *)(iVar1 + 0x20) * *(float *)(iVar1 + 0x1c);
  fVar2 = *(float *)(param_1 + 0x94);
  fVar3 = *(float *)(iVar1 + 0x1c) * *(float *)(iVar1 + 0x18);
  if (0.0 <= fVar2) {
    if (fVar3 < fVar2) {
      fVar2 = fVar3;
    }
  }
  else {
    fVar2 = 0.0;
  }
  *(float *)(param_1 + 0x94) = fVar2;
  *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x24) * fVar2;
  *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x28) * fVar2;
  *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0x2c) * fVar2;
  return;
}

