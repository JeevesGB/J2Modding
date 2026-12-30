// FUN_004850ad at 004850ad

undefined4 __thiscall FUN_004850ad(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 4) + 0x80) = (float)fVar1;
  return 1;
}

