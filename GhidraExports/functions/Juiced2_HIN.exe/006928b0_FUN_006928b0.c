// FUN_006928b0 at 006928b0

void FUN_006928b0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*param_1 != 0) {
    uVar2 = param_1[1] - *param_1 >> 3;
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        FUN_0068fbe0((int *)(*param_1 + uVar1 * 8));
        uVar1 = uVar1 + 1;
      } while (uVar1 < uVar2);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

