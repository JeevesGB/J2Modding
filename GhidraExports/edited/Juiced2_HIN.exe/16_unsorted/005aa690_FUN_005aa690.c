// FUN_005aa690 at 005aa690

undefined4 __thiscall FUN_005aa690(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x1a0) = (float)fVar1;
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x19c) = (float)fVar1;
  return 1;
}

