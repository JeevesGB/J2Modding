// FUN_0062ec00 at 0062ec00

undefined4 __thiscall FUN_0062ec00(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0xf0) = (float)(fVar1 * (float10)0.003921569);
  return 1;
}

