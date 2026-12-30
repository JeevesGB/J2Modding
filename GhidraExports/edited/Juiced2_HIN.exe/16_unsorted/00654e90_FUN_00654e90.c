// FUN_00654e90 at 00654e90

undefined4 __thiscall FUN_00654e90(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x8c) = (float)fVar1;
  return 1;
}

