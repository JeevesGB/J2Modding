// FUN_005a9a20 at 005a9a20

undefined4 __thiscall FUN_005a9a20(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0xb4) = (float)fVar1;
  return 1;
}

