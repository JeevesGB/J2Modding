// FUN_0048535d at 0048535d

undefined4 __thiscall FUN_0048535d(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xf0) = (float)fVar1;
  return 1;
}

