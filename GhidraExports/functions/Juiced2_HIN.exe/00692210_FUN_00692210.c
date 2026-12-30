// FUN_00692210 at 00692210

void FUN_00692210(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  if (*param_1 != 0) {
    uVar3 = param_1[1] - *param_1 >> 2;
    uVar2 = 0;
    if (uVar3 != 0) {
      do {
        piVar1 = (int *)(*param_1 + uVar2 * 4);
        if (*piVar1 != 0) {
          FUN_0056f130();
          *piVar1 = 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar3);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

