// FUN_0062edf0 at 0062edf0

undefined4 __thiscall FUN_0062edf0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x130) = (float)fVar1;
  return 1;
}

