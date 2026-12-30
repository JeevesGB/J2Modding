// FUN_00534120 at 00534120

undefined4 __thiscall FUN_00534120(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 8) = uVar1;
  return 1;
}

