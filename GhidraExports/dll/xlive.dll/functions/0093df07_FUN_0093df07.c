// FUN_0093df07 at 0093df07

undefined4 __thiscall FUN_0093df07(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (5 < param_2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_1 + 4) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

