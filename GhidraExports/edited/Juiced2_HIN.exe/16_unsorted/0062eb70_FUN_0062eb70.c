// FUN_0062eb70 at 0062eb70

undefined4 __thiscall FUN_0062eb70(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0xe4) = (float)(fVar1 * (float10)0.003921569);
  return 1;
}

