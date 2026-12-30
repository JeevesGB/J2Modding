// FUN_00484dd8 at 00484dd8

undefined4 __thiscall FUN_00484dd8(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xc) = (float)fVar1;
  return 1;
}

