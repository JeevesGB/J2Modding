// FUN_00484e23 at 00484e23

undefined4 __thiscall FUN_00484e23(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x58) = (float)fVar1;
  return 1;
}

