// FUN_00969e22 at 00969e22

void FUN_00969e22(byte *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 & 8) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  *param_2 = uVar1;
  return;
}

