// FUN_005cea00 at 005cea00

void FUN_005cea00(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1[1] != 0) {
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
    } while (uVar4 < (uint)param_1[1]);
  }
  return;
}

