// FUN_00417887 at 00417887

undefined4 __thiscall FUN_00417887(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0x2b4) * 0x54 + 0x144 + (int)this) = (float)fVar1;
  return 1;
}

