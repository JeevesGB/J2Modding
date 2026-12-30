// FUN_0087ce59 at 0087ce59

undefined4 __thiscall FUN_0087ce59(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 4) == 10) {
    (**(code **)(*(int *)(param_1 + 8) + 0x10))();
  }
  else if (*(int *)(param_2 + 4) == 0x27) {
    uVar1 = FUN_0087cd59(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
    return uVar1;
  }
  return 0;
}

