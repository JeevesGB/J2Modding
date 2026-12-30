// FUN_00415b4e at 00415b4e

undefined4 __thiscall FUN_00415b4e(void *this,int *param_1)

{
  float10 fVar1;
  
  if (*(int *)((int)this + 8) == 0) {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)(*(int *)((int)this + 4) + 0x50) = (float)fVar1;
  }
  else {
    fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)(*(int *)((int)this + 4) + 0x2c) = (float)fVar1;
  }
  if (*(float *)(*(int *)((int)this + 4) + 0x50) == 0.0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 0x50) = 0x3f800000;
  }
  return 1;
}

