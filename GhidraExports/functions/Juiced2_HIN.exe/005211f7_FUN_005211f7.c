// FUN_005211f7 at 005211f7

undefined4 __thiscall FUN_005211f7(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x60) = (float)fVar1;
  return 1;
}

