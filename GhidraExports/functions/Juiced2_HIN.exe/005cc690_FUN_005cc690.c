// FUN_005cc690 at 005cc690

void __fastcall FUN_005cc690(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(*(int *)(param_1 + 8) + 0x1c);
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x6c) = fVar3;
  fVar3 = (fVar3 - fVar2) * *(float *)(param_1 + 0x70) + fVar1;
  *(float *)(param_1 + 0x1c) = fVar3;
  *(float *)(DAT_007d472c + 0xe0) = fVar3;
  *(float *)(DAT_007d472c + 0xe4) = fVar3 - fVar1;
  FUN_005d8450();
  FUN_005da930();
  return;
}

