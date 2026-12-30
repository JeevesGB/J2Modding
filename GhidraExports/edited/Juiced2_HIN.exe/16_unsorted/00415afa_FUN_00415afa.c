// FUN_00415afa at 00415afa

undefined4 __thiscall FUN_00415afa(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x10) = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x24) = (float)fVar1;
  return 1;
}

