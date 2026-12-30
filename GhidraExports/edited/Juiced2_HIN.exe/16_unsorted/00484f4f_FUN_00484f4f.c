// FUN_00484f4f at 00484f4f

undefined4 __thiscall FUN_00484f4f(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x44) = (float)fVar1;
  return 1;
}

