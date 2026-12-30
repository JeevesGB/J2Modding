// FUN_004245c0 at 004245c0

undefined4 __thiscall FUN_004245c0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1d4) = (float)fVar1;
  return 1;
}

