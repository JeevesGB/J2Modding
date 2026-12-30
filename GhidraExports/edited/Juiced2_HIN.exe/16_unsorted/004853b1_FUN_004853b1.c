// FUN_004853b1 at 004853b1

undefined4 __thiscall FUN_004853b1(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x100) = (float)fVar1;
  return 1;
}

