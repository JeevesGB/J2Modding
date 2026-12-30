// FUN_00484dbf at 00484dbf

undefined4 __thiscall FUN_00484dbf(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 8) = (float)fVar1;
  return 1;
}

