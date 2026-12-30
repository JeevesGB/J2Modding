// FUN_00484f9a at 00484f9a

undefined4 __thiscall FUN_00484f9a(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x50) = (float)fVar1;
  return 1;
}

