// FUN_00537e50 at 00537e50

undefined4 __thiscall FUN_00537e50(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x60) = (float)fVar1;
  return 1;
}

