// FUN_0093da0d at 0093da0d

undefined4 FUN_0093da0d(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 4);
    uVar1 = 0;
  }
  return uVar1;
}

