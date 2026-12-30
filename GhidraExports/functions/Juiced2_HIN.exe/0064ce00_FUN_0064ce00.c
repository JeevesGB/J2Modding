// FUN_0064ce00 at 0064ce00

void FUN_0064ce00(int *param_1)

{
  int *piVar1;
  uint uVar2;
  
  FUN_005fe580((int *)&param_1);
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

