// FUN_005aaf40 at 005aaf40

undefined4 __thiscall FUN_005aaf40(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x41c) = (float)fVar1;
  return 1;
}

