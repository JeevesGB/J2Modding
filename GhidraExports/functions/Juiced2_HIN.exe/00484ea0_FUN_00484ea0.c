// FUN_00484ea0 at 00484ea0

undefined4 __thiscall FUN_00484ea0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x28) = (float)fVar1;
  return 1;
}

