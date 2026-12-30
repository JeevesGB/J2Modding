// FUN_0062ee10 at 0062ee10

undefined4 __thiscall FUN_0062ee10(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x134) = (float)fVar1;
  return 1;
}

