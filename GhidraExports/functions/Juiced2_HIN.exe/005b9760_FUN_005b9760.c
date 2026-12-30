// FUN_005b9760 at 005b9760

undefined4 __thiscall FUN_005b9760(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0xc) + 0x68) = (float)fVar1;
  return 1;
}

