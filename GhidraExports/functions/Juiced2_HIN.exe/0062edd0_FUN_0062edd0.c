// FUN_0062edd0 at 0062edd0

undefined4 __thiscall FUN_0062edd0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 300) = (float)fVar1;
  return 1;
}

