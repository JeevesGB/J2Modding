// FUN_004852d1 at 004852d1

undefined4 __thiscall FUN_004852d1(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xdc) = (float)fVar1;
  return 1;
}

