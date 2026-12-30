// FUN_004cae1e at 004cae1e

undefined4 __thiscall FUN_004cae1e(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x20) = uVar1;
  return 1;
}

