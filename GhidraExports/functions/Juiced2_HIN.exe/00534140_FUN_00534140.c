// FUN_00534140 at 00534140

undefined4 __thiscall FUN_00534140(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x18) = (float)fVar1;
  return 1;
}

