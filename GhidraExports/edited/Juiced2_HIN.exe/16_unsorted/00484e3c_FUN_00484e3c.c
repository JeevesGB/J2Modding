// FUN_00484e3c at 00484e3c

undefined4 __thiscall FUN_00484e3c(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x18) = (float)fVar1;
  return 1;
}

