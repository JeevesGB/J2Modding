// FUN_00415b24 at 00415b24

undefined4 __thiscall FUN_00415b24(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x14) = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x28) = (float)fVar1;
  return 1;
}

