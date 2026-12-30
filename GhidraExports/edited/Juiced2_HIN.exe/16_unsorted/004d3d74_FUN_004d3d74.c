// FUN_004d3d74 at 004d3d74

undefined4 __thiscall FUN_004d3d74(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 0x18) + 0x80) = (float)fVar1;
  return 1;
}

