// FUN_00484eeb at 00484eeb

undefined4 __thiscall FUN_00484eeb(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x34) = (float)fVar1;
  return 1;
}

