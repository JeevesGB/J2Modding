// FUN_00533f80 at 00533f80

undefined4 __thiscall FUN_00533f80(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 0xa4) + 0x80) + 0x18 + *(int *)((int)this + 0x28) * 0x48)
       = (float)fVar1;
  return 1;
}

