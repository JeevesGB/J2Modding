// FUN_005a99c0 at 005a99c0

undefined4 __thiscall FUN_005a99c0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0xac) = (float)fVar1;
  return 1;
}

