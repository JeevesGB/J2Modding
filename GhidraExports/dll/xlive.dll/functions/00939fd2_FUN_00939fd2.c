// FUN_00939fd2 at 00939fd2

undefined4 __thiscall FUN_00939fd2(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_0093e916(*(int *)(param_1 + 4),param_2,param_3);
  }
  return uVar1;
}

