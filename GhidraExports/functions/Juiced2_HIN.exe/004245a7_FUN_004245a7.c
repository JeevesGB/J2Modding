// FUN_004245a7 at 004245a7

undefined4 __thiscall FUN_004245a7(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1d0) = (float)fVar1;
  return 1;
}

