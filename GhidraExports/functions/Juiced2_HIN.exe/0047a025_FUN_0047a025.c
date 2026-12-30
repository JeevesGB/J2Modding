// FUN_0047a025 at 0047a025

void __fastcall FUN_0047a025(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  float fVar2;
  
  puVar1 = (uint *)(param_1 + 0xb18);
  *puVar1 = *puVar1 ^ (param_2 << 3 ^ *puVar1) & 8;
  if (param_3 != 0) {
    fVar2 = (float)param_2;
    if (param_2 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(param_1 + 0xb10) = fVar2;
  }
  return;
}

