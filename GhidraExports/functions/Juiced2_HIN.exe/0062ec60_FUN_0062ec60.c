// FUN_0062ec60 at 0062ec60

undefined4 __thiscall FUN_0062ec60(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0xf8) = (float)(fVar1 * (float10)0.003921569);
  return 1;
}

