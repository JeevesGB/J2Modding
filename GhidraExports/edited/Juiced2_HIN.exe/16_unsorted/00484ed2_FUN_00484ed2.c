// FUN_00484ed2 at 00484ed2

undefined4 __thiscall FUN_00484ed2(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x30) = (float)fVar1;
  return 1;
}

