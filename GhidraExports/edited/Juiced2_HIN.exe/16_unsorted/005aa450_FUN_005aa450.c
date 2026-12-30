// FUN_005aa450 at 005aa450

undefined4 __thiscall FUN_005aa450(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x1d4) = (float)fVar1;
  return 1;
}

