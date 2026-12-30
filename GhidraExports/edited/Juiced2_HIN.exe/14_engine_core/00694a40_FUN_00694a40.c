// FUN_00694a40 at 00694a40

void FUN_00694a40(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1[1] - *param_1 >> 3;
  if (uVar2 != 0) {
    do {
      FUN_0068fbe0((int *)(*param_1 + uVar1 * 8));
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = *param_1;
  return;
}

