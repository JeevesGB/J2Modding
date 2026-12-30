// FUN_005a9f20 at 005a9f20

undefined4 __thiscall FUN_005a9f20(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0xbc) =
       (float)(fVar1 * (float10)0.017453292);
  return 1;
}

