// FUN_0062ed20 at 0062ed20

undefined4 __thiscall FUN_0062ed20(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x10c) = (float)(fVar1 * (float10)0.4);
  return 1;
}

