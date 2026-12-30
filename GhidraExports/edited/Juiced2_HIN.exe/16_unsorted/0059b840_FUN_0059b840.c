// FUN_0059b840 at 0059b840

int __thiscall FUN_0059b840(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)((int)this + 0x54) != 0) {
    (**(code **)(**(int **)((int)this + 0x38) + 8))(param_1);
    uVar1 = (**(code **)(*(int *)this + 0x50))(&local_8);
    (**(code **)(**(int **)((int)this + 0x38) + 0x2c))(*(undefined4 *)((int)this + 0x3c),uVar1);
    FUN_0040c61c(&local_8);
    uVar1 = (**(code **)(*(int *)this + 0x54))(&local_c);
    (**(code **)(**(int **)((int)this + 0x38) + 0x2c))(*(undefined4 *)((int)this + 0x40),uVar1);
    FUN_0040c61c(&local_c);
    uVar1 = (**(code **)(*(int *)this + 0x58))(&local_10);
    (**(code **)(**(int **)((int)this + 0x38) + 0x2c))(*(undefined4 *)((int)this + 0x44),uVar1);
    FUN_0040c61c(&local_10);
  }
  return *(int *)((int)this + 0x38);
}

