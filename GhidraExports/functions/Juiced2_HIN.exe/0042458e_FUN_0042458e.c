// FUN_0042458e at 0042458e

undefined4 __thiscall FUN_0042458e(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1cc) = (float)fVar1;
  return 1;
}

