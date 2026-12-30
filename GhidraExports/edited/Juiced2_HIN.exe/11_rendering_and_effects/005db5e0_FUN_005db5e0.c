// FUN_005db5e0 at 005db5e0

undefined4 __fastcall FUN_005db5e0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    piVar4 = *(int **)(param_1 + 0x48);
    do {
      if (*(int *)(*piVar4 + 0x4c) != 0) {
        iVar5 = param_1 + -0x10;
        if (iVar5 != 0) {
          InterlockedExchangeAdd
                    ((LONG *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + 8 + iVar5),0x4000);
          if ((*(uint *)(*(int *)(*(int *)(param_1 + -0xc) + 4) + 8 + iVar5) & 0x40000000) != 0) {
            FUN_0056f130();
            iVar5 = 0;
          }
          if (((iVar5 != 0) && (iVar6 = iVar5 + 0x10, iVar6 != 0)) &&
             (iVar3 = FUN_0056f040(*(int *)(*(int *)(iVar5 + 0x14) + 4) + 4 + iVar6), iVar3 != 0))
          goto LAB_005db75e;
        }
        iVar6 = 0;
LAB_005db75e:
        FUN_00639880();
        FUN_00639c00();
        if (iVar6 != 0) {
          piVar4 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
          uVar1 = InterlockedDecrement(piVar4 + 1);
          if ((uVar1 & 0x3fff) == 0) {
            if (0x4000 < (uVar1 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        if (iVar5 != 0) {
          FUN_0056f130();
        }
        return 1;
      }
      uVar1 = uVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x4c));
  }
  uVar1 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x38);
  if (10 < uVar1) {
    uVar1 = 10;
  }
  if (uVar1 != 0) {
    do {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x34))
                        (param_1 + 0x3c,param_1 + 0x30,*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x40));
      *(undefined4 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x38) * 4) = uVar2;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (*(int *)(param_1 + 0x20) != *(int *)(param_1 + 0x38)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x30);
  if (((iVar5 != 0) && (*(char *)(iVar5 + 0x24) != '\0')) && (0x40 < *(uint *)(iVar5 + 0x1c))) {
    *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) - *(uint *)(iVar5 + 0x1c);
    uVar2 = FUN_0056e410(*(undefined4 *)(iVar5 + 0x20));
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
    *(undefined4 *)(iVar5 + 0x14) = 0;
    *(undefined4 *)(iVar5 + 0x1c) = 0;
  }
  piVar4 = (int *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0xc);
  *piVar4 = *piVar4 + -1;
  FUN_005ccf90((int *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x44))();
    iVar5 = *(int *)(param_1 + 0x44);
    if (iVar5 != 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      piVar4 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
      uVar1 = InterlockedDecrement(piVar4 + 1);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return 1;
}

