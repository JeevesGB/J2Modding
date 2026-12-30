// FUN_0049a5d2 at 0049a5d2

void __fastcall FUN_0049a5d2(int param_1)

{
  int *piVar1;
  float fVar2;
  
  FUN_0049bfb1(param_1);
  piVar1 = *(int **)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x18) - *(float *)(*piVar1 + 0xbc) * 0.0;
  *(float *)(param_1 + 0x18) = fVar2;
  piVar1[0x11] = (int)(*(float *)(*piVar1 + 0x2b8) + fVar2);
  return;
}

