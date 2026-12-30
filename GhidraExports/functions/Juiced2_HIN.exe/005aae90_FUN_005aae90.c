// FUN_005aae90 at 005aae90

undefined4 __thiscall FUN_005aae90(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)(*(int *)(*(int *)((int)this + 4) + 0x58) + 0x40c) = (float)fVar1;
  return 1;
}

