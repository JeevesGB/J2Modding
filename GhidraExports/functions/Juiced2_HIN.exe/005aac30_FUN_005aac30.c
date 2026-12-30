// FUN_005aac30 at 005aac30

undefined4 __thiscall FUN_005aac30(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 1000) = (float)fVar1;
  return 1;
}

