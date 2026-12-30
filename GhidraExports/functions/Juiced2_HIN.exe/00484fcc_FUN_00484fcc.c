// FUN_00484fcc at 00484fcc

undefined4 __thiscall FUN_00484fcc(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x5c) = (float)fVar1;
  return 1;
}

