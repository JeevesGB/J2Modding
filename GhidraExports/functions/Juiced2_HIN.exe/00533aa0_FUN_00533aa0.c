// FUN_00533aa0 at 00533aa0

undefined4 __thiscall FUN_00533aa0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x10) = uVar1;
  return 1;
}

