// FUN_0046959f at 0046959f

undefined4 __thiscall FUN_0046959f(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x14) = (float)fVar1;
  return 1;
}

