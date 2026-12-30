// FUN_0090f24e at 0090f24e

undefined4 FUN_0090f24e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar1 = 0xfe;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
    }
    *param_2 = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

