// FUN_008dc440 at 008dc440

int __thiscall FUN_008dc440(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  if (param_1[3] != 0) {
    local_8 = 0;
    iVar5 = param_1[3] + -1;
    if (-1 < iVar5) {
      iVar1 = *param_1;
      uVar2 = *param_2;
      uVar3 = param_2[1];
      do {
        iVar6 = (local_8 + iVar5) / 2;
        iVar4 = FUN_008dbcb3(uVar2,uVar3,*(undefined4 *)(iVar1 + iVar6 * 8),
                             *(undefined4 *)(iVar1 + 4 + iVar6 * 8));
        if (iVar4 < 0) {
          iVar5 = iVar6 + -1;
        }
        else {
          if (iVar4 < 1) {
            return iVar6;
          }
          local_8 = iVar6 + 1;
        }
      } while (local_8 <= iVar5);
    }
  }
  return -1;
}

