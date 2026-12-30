// FUN_00479fef at 00479fef

void __fastcall FUN_00479fef(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  float fVar2;
  
  puVar1 = (uint *)(param_1 + 0xb18);
  *puVar1 = *puVar1 ^ (param_2 << 2 ^ *puVar1) & 4;
  if (param_3 != 0) {
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0xb0c) = fVar2;
  }
  return;
}

