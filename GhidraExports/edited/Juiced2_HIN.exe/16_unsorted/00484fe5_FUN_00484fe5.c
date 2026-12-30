// FUN_00484fe5 at 00484fe5

undefined4 __thiscall FUN_00484fe5(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x60) = (float)fVar1;
  return 1;
}

