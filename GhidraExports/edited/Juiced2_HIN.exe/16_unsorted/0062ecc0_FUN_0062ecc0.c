// FUN_0062ecc0 at 0062ecc0

undefined4 __thiscall FUN_0062ecc0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)((int)this + 8) + 0x100) = (float)fVar1;
  return 1;
}

