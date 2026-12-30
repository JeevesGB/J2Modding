// FUN_0066f5f0 at 0066f5f0

void FUN_0066f5f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  piVar3 = param_1;
  piVar2 = (int *)((param_1[1] - *param_1) / 0x24);
  if (piVar2 != (int *)0x0) {
    iVar5 = 0;
    param_1 = piVar2;
    do {
      iVar1 = *piVar3;
      piVar2 = *(int **)(iVar5 + 0x20 + iVar1);
      if (piVar2 != (int *)0x0) {
        uVar4 = InterlockedDecrement(piVar2 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
        *(undefined4 *)(iVar5 + 0x20 + iVar1) = 0;
      }
      iVar5 = iVar5 + 0x24;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
    piVar3[1] = *piVar3;
    return;
  }
  param_1[1] = *param_1;
  return;
}

