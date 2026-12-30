// FUN_005a8cb0 at 005a8cb0

void FUN_005a8cb0(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = param_1[1] - *param_1 >> 2;
  if (uVar5 == 0) {
    param_1[1] = *param_1;
    return;
  }
  do {
    iVar1 = *param_1;
    piVar2 = *(int **)(iVar1 + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(iVar1 + uVar4 * 4) = 0;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < uVar5);
  param_1[1] = *param_1;
  return;
}

