// FUN_005aad10 at 005aad10

undefined4 __thiscall FUN_005aad10(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x404) = (float)fVar1;
  return 1;
}

