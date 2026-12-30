// FUN_004d3bce at 004d3bce

undefined4 __thiscall FUN_004d3bce(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0x18) + 0x6c) = (float)fVar1;
  return 1;
}

