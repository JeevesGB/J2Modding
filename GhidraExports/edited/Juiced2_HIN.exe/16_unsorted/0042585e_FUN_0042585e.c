// FUN_0042585e at 0042585e

undefined4 __thiscall FUN_0042585e(void *this,int *param_1)

{
  float10 fVar1;
  
  if (*(int *)((int)this + 0x24c) == 0) {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)((int)this + 0x1a8) = (float)fVar1;
  }
  else {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)((int)this + 0xe0) = (float)fVar1;
  }
  return 1;
}

