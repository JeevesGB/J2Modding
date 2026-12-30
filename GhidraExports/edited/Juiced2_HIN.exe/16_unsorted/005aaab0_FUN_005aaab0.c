// FUN_005aaab0 at 005aaab0

undefined4 __thiscall FUN_005aaab0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x3c4) = (float)fVar1;
  FUN_005ac400();
  return 1;
}

