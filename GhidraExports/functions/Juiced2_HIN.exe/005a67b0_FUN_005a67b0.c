// FUN_005a67b0 at 005a67b0

void FUN_005a67b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  if (*param_1 != 0) {
    local_4 = (param_1[1] - *param_1) / 100;
    if (local_4 != 0) {
      iVar4 = 0;
      do {
        piVar1 = *(int **)(*param_1 + 0x5c + iVar4);
        iVar5 = *param_1 + iVar4;
        if (piVar1 != (int *)0x0) {
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar5 + 0x5c) = 0;
        }
        iVar2 = *(int *)(iVar5 + 0x58);
        if (iVar2 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar5 + 0x58) = 0;
        }
        iVar4 = iVar4 + 100;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

