// FUN_005aadd0 at 005aadd0

undefined4 __thiscall FUN_005aadd0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x428) = (float)fVar1;
  return 1;
}

