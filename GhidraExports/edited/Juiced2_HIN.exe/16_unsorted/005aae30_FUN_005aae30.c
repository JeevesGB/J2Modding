// FUN_005aae30 at 005aae30

undefined4 __thiscall FUN_005aae30(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x430) = (float)fVar1;
  return 1;
}

