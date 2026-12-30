// FUN_00533ac0 at 00533ac0

undefined4 __thiscall FUN_00533ac0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  *(undefined4 *)((int)this + 0x18) = uVar1;
  return 1;
}

