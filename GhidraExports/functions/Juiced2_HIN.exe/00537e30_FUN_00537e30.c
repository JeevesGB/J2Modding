// FUN_00537e30 at 00537e30

undefined4 __thiscall FUN_00537e30(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x5c) = (float)fVar1;
  return 1;
}

