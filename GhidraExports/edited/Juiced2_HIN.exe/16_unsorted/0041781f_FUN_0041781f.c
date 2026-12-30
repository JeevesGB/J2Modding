// FUN_0041781f at 0041781f

undefined4 __thiscall FUN_0041781f(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x13c + (int)this) = (float)fVar1;
  return 1;
}

