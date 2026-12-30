// FUN_00654ef0 at 00654ef0

undefined4 __thiscall FUN_00654ef0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x98) = (float)fVar1;
  return 1;
}

