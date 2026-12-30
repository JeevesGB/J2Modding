// FUN_005aafa0 at 005aafa0

float10 __thiscall FUN_005aafa0(int param_1,int *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_2 + 0xc))();
  *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x58) + 0x44c) = (float)fVar1;
  return (float10)1;
}

