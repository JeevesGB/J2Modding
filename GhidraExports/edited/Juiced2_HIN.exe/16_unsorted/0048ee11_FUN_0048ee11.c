// FUN_0048ee11 at 0048ee11

float10 __fastcall FUN_0048ee11(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x4c))
                             (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) + 0x10) + 8)
                              * 0x78 + 4 + DAT_007992b8,
                              *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x18) + 0x10) + 8));
  return (float10)*(float *)(*(int *)(param_1 + 4) + 0x270) * (float10)0.5 + fVar1;
}

