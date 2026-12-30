// FUN_00469020 at 00469020

undefined4 __thiscall FUN_00469020(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x98) = (float)fVar1;
  return 1;
}

