// FUN_005b9820 at 005b9820

undefined4 __thiscall FUN_005b9820(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0xc) + 0x80) = (float)fVar1;
  return 1;
}

