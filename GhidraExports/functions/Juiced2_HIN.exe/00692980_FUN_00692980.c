// FUN_00692980 at 00692980

void FUN_00692980(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  if (*param_1 != 0) {
    local_4 = (param_1[1] - *param_1) / 0x14;
    if (local_4 != 0) {
      iVar4 = 0;
      do {
        iVar2 = *(int *)(*param_1 + 4 + iVar4);
        piVar5 = (int *)(*param_1 + iVar4);
        if (iVar2 != 0) {
          FUN_0056e3b0(iVar2);
          piVar5[1] = 0;
        }
        iVar2 = *piVar5;
        if (iVar2 != 0) {
          *piVar5 = 0;
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        iVar2 = *piVar5;
        piVar5[2] = 0;
        if (iVar2 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *piVar5 = 0;
        }
        iVar4 = iVar4 + 0x14;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    FUN_0056e3b0(*param_1);
  }
  return;
}

