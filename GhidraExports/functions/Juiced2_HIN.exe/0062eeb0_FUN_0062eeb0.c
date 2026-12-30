// FUN_0062eeb0 at 0062eeb0

undefined4 __thiscall FUN_0062eeb0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x148) = (float)fVar1;
  return 1;
}

