// FUN_004f35b8 at 004f35b8

undefined4 __thiscall FUN_004f35b8(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 8) + 0x13c) = (float)fVar1;
  return 1;
}

