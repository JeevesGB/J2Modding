// FUN_0048519d at 0048519d

undefined4 __thiscall FUN_0048519d(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xb0) = (float)fVar1;
  return 1;
}

