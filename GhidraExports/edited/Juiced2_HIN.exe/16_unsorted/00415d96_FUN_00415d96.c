// FUN_00415d96 at 00415d96

undefined4 __thiscall FUN_00415d96(void *this,int *param_1)

{
  float10 fVar1;
  
  if (*(int *)((int)this + 8) == 0) {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)(*(int *)((int)this + 4) + 0x58) = (float)fVar1;
  }
  else {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)(*(int *)((int)this + 4) + 0x34) = (float)fVar1;
  }
  return 1;
}

