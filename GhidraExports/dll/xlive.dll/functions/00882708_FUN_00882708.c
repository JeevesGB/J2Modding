// FUN_00882708 at 00882708

void __thiscall FUN_00882708(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((*(int *)(param_1 + 0xd8) == 0) || (*(int *)(param_1 + 0xdc) != 0x12)) || (param_2 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x128),uVar1);
  return;
}

