// FUN_00939ff5 at 00939ff5

undefined4 __thiscall FUN_00939ff5(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_0093ea2b(*(int *)(param_1 + 4),param_2,param_3);
  }
  return uVar1;
}

