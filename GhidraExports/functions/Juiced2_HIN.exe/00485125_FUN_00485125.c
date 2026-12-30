// FUN_00485125 at 00485125

undefined4 __thiscall FUN_00485125(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x98) = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x9c) = (float)fVar1;
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0xa0) = (float)fVar1;
  return 1;
}

