// FUN_008425c3 at 008425c3

int __thiscall FUN_008425c3(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == param_2) {
    return param_1;
  }
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    uVar7 = *(int *)(param_2 + 8) - iVar4 >> 2;
    if (uVar7 != 0) {
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_1 + 8) - iVar1 >> 2;
      }
      if (uVar7 <= uVar5) {
        FUN_008424d5(iVar4,*(int *)(param_2 + 8),iVar1);
        if (*(int *)(param_2 + 4) == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          return param_1;
        }
        *(int *)(param_1 + 8) =
             *(int *)(param_1 + 4) + (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2) * 4;
        return param_1;
      }
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
      }
      if (uVar5 < uVar7) {
        if (iVar1 != 0) {
          FUN_005431b5(iVar1);
        }
        if (*(int *)(param_2 + 4) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
        }
        cVar2 = FUN_0083dcb8(iVar4);
        if (cVar2 == '\0') {
          return param_1;
        }
        uVar3 = FUN_00842563(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                             *(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 8) = uVar3;
        return param_1;
      }
      if (iVar1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(param_1 + 8) - iVar1 >> 2;
      }
      iVar6 = iVar4 + iVar6 * 4;
      FUN_008424d5(iVar4,iVar6,iVar1);
      uVar3 = FUN_00842563(iVar6,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = uVar3;
      return param_1;
    }
  }
  FUN_0084258a();
  return param_1;
}

