// FUN_009ce98a at 009ce98a

undefined4 __thiscall FUN_009ce98a(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0x8007000e;
  }
  else {
    FUN_009ce2e4(param_2);
  }
  return uVar1;
}

