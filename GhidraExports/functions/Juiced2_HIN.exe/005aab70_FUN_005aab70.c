// FUN_005aab70 at 005aab70

undefined4 __thiscall FUN_005aab70(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x3d8) = (float)fVar1;
  return 1;
}

