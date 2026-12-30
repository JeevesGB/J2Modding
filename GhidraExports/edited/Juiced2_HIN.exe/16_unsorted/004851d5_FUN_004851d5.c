// FUN_004851d5 at 004851d5

undefined4 __thiscall FUN_004851d5(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xb8) = (float)fVar1;
  return 1;
}

