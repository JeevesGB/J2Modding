// FUN_0060ad30 at 0060ad30

void FUN_0060ad30(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  if (*param_1 != 0) {
    uVar3 = param_1[1] - *param_1 >> 3;
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        piVar1 = (int *)(*param_1 + uVar4 * 8);
        *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + -1;
        piVar5 = (int *)*piVar1;
        if (piVar5 != (int *)0x0) {
          piVar5 = (int *)(*(int *)(*piVar5 + 4) + (int)piVar5);
          uVar2 = InterlockedDecrement(piVar5 + 1);
          if ((uVar2 & 0x3fff) == 0) {
            if (0x4000 < (uVar2 & 0x7ffc000)) {
              (**(code **)(*piVar5 + 0xc))();
            }
            FUN_0056f130();
          }
          *piVar1 = 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

