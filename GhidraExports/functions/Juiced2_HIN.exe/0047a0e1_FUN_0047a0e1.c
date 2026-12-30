// FUN_0047a0e1 at 0047a0e1

undefined4 __thiscall FUN_0047a0e1(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0x2c4) * 0x2c + 0x28 + (int)this) = (float)fVar1;
  return 1;
}

