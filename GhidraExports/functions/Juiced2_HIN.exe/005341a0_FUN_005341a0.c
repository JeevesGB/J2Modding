// FUN_005341a0 at 005341a0

undefined4 __thiscall FUN_005341a0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x10) = (float)fVar1;
  return 1;
}

