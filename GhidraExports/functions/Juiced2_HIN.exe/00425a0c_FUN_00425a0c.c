// FUN_00425a0c at 00425a0c

undefined4 __thiscall FUN_00425a0c(void *this,int *param_1)

{
  float10 fVar1;
  
  if (*(int *)((int)this + 0x24c) == 0) {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)((int)this + 0x1d0) = (float)fVar1;
  }
  else {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)((int)this + 0x108) = (float)fVar1;
  }
  return 1;
}

