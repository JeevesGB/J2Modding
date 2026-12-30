// FUN_0062eae0 at 0062eae0

undefined4 __thiscall FUN_0062eae0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0xd8) = (float)(fVar1 * (float10)0.003921569);
  return 1;
}

