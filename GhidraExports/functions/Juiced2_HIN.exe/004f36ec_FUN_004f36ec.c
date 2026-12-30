// FUN_004f36ec at 004f36ec

undefined4 __thiscall FUN_004f36ec(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x4c) = (float)(fVar1 * (float10)0.01);
  return 1;
}

