// FUN_00484e55 at 00484e55

undefined4 __thiscall FUN_00484e55(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x1c) = (float)fVar1;
  return 1;
}

