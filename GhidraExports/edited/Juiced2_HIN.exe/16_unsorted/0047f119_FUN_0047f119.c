// FUN_0047f119 at 0047f119

void FUN_0047f119(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[1] - *param_1 >> 2;
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      FUN_00499328();
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  param_1[1] = *param_1;
  return;
}

