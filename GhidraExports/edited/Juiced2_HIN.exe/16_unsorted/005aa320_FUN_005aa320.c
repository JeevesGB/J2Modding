// FUN_005aa320 at 005aa320

undefined4 __thiscall FUN_005aa320(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x160) = (float)fVar1;
  return 1;
}

