// FUN_0090f2e0 at 0090f2e0

undefined4 FUN_0090f2e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0090b9c3(2);
    }
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

