// FUN_00534180 at 00534180

undefined4 __thiscall FUN_00534180(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0xc) = (float)fVar1;
  return 1;
}

