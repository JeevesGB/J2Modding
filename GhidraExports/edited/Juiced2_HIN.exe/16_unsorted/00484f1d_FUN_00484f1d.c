// FUN_00484f1d at 00484f1d

undefined4 __thiscall FUN_00484f1d(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x3c) = (float)fVar1;
  return 1;
}

