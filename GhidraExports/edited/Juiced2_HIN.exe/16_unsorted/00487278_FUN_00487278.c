// FUN_00487278 at 00487278

float10 __fastcall FUN_00487278(int param_1)

{
  float fVar1;
  int *piVar2;
  int extraout_ECX;
  float10 fVar3;
  
  piVar2 = FUN_00414bc8(param_1);
  fVar1 = *(float *)(*(int *)(*piVar2 + 0x14) + 8);
  FUN_00414bc8(extraout_ECX);
  fVar3 = FUN_004582a5();
  return (float10)fVar1 / fVar3;
}

