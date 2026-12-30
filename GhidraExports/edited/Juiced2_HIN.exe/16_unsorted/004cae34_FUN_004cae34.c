// FUN_004cae34 at 004cae34

undefined4 __thiscall FUN_004cae34(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x24) = uVar1;
  return 1;
}

