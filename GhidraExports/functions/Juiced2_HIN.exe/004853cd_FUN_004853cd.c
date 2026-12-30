// FUN_004853cd at 004853cd

undefined4 __thiscall FUN_004853cd(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x104) = (float)fVar1;
  return 1;
}

