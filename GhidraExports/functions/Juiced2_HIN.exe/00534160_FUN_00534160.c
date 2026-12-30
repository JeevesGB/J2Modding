// FUN_00534160 at 00534160

undefined4 __thiscall FUN_00534160(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x14) = (float)fVar1;
  return 1;
}

