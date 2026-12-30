// FUN_0062ef70 at 0062ef70

undefined4 __thiscall FUN_0062ef70(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x158) = (float)fVar1;
  return 1;
}

