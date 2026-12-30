// FUN_00537d90 at 00537d90

undefined4 __thiscall FUN_00537d90(void *this,int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xc))();
  *(float *)((int)this + 0x48) = (float)fVar1;
  return 1;
}

