// FUN_004f3599 at 004f3599

undefined4 __thiscall FUN_004f3599(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 8) + 0x138) = (float)fVar1;
  return 1;
}

