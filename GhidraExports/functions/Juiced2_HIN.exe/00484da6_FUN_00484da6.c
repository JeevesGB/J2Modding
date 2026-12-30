// FUN_00484da6 at 00484da6

undefined4 __thiscall FUN_00484da6(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 4) = (float)fVar1;
  return 1;
}

