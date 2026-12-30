// FUN_00484d8e at 00484d8e

undefined4 __thiscall FUN_00484d8e(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  **(float **)((int)this + 4) = (float)fVar1;
  return 1;
}

