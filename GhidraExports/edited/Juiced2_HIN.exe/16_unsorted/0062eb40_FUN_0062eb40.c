// FUN_0062eb40 at 0062eb40

undefined4 __thiscall FUN_0062eb40(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0xe0) = (float)(fVar1 * (float10)0.003921569);
  return 1;
}

