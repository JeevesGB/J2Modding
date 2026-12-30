// FUN_00484f04 at 00484f04

undefined4 __thiscall FUN_00484f04(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x38) = (float)fVar1;
  return 1;
}

