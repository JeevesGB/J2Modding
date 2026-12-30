// FUN_0056c420 at 0056c420

void FUN_0056c420(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_1 != 0) {
    uVar6 = param_1[1] - *param_1 >> 2;
    uVar5 = 0;
    if (uVar6 != 0) {
      do {
        piVar1 = (int *)(*param_1 + uVar5 * 4);
        iVar3 = *piVar1;
        if (iVar3 != 0) {
          piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
          uVar4 = InterlockedDecrement(piVar2 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
          *piVar1 = 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

