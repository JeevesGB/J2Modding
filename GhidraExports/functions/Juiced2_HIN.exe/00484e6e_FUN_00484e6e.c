// FUN_00484e6e at 00484e6e

undefined4 __thiscall FUN_00484e6e(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x20) = (float)fVar1;
  return 1;
}

