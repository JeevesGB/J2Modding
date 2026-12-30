// FUN_00533fb0 at 00533fb0

undefined4 __thiscall FUN_00533fb0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 0xa4) + 0x80) + 0x1c + *(int *)((int)this + 0x28) * 0x48)
       = (float)((float10)1 / fVar1);
  return 1;
}

