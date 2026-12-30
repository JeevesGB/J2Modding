// FUN_0055d3c0 at 0055d3c0

undefined4 __thiscall FUN_0055d3c0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0xc) + 0x210) = (float)fVar1;
  return 1;
}

