// FUN_004f36cd at 004f36cd

undefined4 __thiscall FUN_004f36cd(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x48) = (float)(fVar1 * (float10)0.01);
  return 1;
}

