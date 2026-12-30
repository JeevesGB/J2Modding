// FUN_005a9a50 at 005a9a50

undefined4 __thiscall FUN_005a9a50(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0xb8) = (float)fVar1;
  return 1;
}

