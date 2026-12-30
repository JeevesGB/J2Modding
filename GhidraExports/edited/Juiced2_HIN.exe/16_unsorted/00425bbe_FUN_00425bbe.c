// FUN_00425bbe at 00425bbe

undefined4 __thiscall FUN_00425bbe(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x1d8) = (float)fVar1;
  return 1;
}

