// FUN_00654ed0 at 00654ed0

undefined4 __thiscall FUN_00654ed0(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x94) = (float)fVar1;
  return 1;
}

