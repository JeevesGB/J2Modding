// FUN_004852ed at 004852ed

undefined4 __thiscall FUN_004852ed(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xe0) = (float)fVar1;
  return 1;
}

