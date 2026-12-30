// FUN_0062ec90 at 0062ec90

undefined4 __thiscall FUN_0062ec90(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0xfc) = (float)(fVar1 * (float10)0.003921569);
  return 1;
}

