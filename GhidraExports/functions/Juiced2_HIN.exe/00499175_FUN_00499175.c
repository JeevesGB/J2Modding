// FUN_00499175 at 00499175

void FUN_00499175(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (*param_1 != 0) {
    uVar2 = param_1[1] - *param_1 >> 2;
    uVar1 = 0;
    if (uVar2 != 0) {
      do {
        FUN_00499328();
        uVar1 = uVar1 + 1;
      } while (uVar1 < uVar2);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

