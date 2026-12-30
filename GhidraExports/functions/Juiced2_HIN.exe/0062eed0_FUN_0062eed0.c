// FUN_0062eed0 at 0062eed0

undefined4 __thiscall FUN_0062eed0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x110) = (float)fVar1;
  return 1;
}

