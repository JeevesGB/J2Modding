// FUN_0093df28 at 0093df28

undefined4 __thiscall FUN_0093df28(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (3 < param_2)) {
    uVar1 = 0x80070057;
  }
  else {
    *(int *)(param_1 + 4) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

