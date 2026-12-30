// FUN_00484fb3 at 00484fb3

undefined4 __thiscall FUN_00484fb3(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x54) = (float)fVar1;
  return 1;
}

