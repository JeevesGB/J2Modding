// FUN_00654e50 at 00654e50

undefined4 __thiscall FUN_00654e50(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x84) = (float)fVar1;
  return 1;
}

