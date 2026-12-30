// FUN_0046903c at 0046903c

undefined4 __thiscall FUN_0046903c(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x9c) = (float)fVar1;
  return 1;
}

