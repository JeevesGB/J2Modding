// FUN_005aa660 at 005aa660

undefined4 __thiscall FUN_005aa660(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x198) = (float)fVar1;
  return 1;
}

