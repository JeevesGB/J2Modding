// FUN_005aa380 at 005aa380

undefined4 __thiscall FUN_005aa380(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x16c) =
       (float)(fVar1 * (float10)0.017453292);
  return 1;
}

