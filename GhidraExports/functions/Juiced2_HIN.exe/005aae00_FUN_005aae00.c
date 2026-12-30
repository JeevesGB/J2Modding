// FUN_005aae00 at 005aae00

undefined4 __thiscall FUN_005aae00(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x42c) = (float)fVar1;
  return 1;
}

