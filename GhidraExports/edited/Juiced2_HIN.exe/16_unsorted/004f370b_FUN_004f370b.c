// FUN_004f370b at 004f370b

undefined4 __thiscall FUN_004f370b(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x50) = (float)(fVar1 * (float10)0.01);
  return 1;
}

