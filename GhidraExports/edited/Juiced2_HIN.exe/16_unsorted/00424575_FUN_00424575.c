// FUN_00424575 at 00424575

undefined4 __thiscall FUN_00424575(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1c8) = (float)fVar1;
  return 1;
}

