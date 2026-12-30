// FUN_0095d3d4 at 0095d3d4

undefined4 __thiscall FUN_0095d3d4(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (((*(int *)(param_1 + 100) == 0) || (iVar4 = *(int *)(param_1 + 0xa4), iVar4 == 3)) ||
     (iVar4 == 2)) {
    return 0;
  }
  uVar5 = 4;
  if ((iVar4 == 0) || (iVar4 == 4)) {
    if (*param_2 != 1) {
      if (*param_2 != 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xf0);
      if (iVar4 < 1) {
        return 0;
      }
      if (iVar4 / *(int *)(param_1 + 0xe8) != *(int *)(param_1 + 0xec) / *(int *)(param_1 + 0xe8)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x74) == 4) {
        return 1;
      }
      iVar4 = iVar4 % *(int *)(param_1 + 0xe8);
      goto LAB_0095d546;
    }
    iVar4 = *(int *)(param_1 + 0xe8);
    iVar1 = *(int *)(param_1 + 0xec);
    iVar2 = *(int *)(param_1 + 0xf0) / iVar4;
    param_2 = (int *)((*(int *)(param_1 + 0xf4) + -1) / iVar4);
    iVar3 = FUN_0095c561();
    if ((int)param_2 <= iVar2) {
      return 0;
    }
    if (iVar2 + 1 < iVar3 / *(int *)(param_1 + 0xe8) + iVar1 / iVar4) {
      return 0;
    }
    if (*(int *)(param_1 + 0x74) == 3) {
      return 1;
    }
    iVar4 = *(int *)(param_1 + 0xe8);
  }
  else {
    if ((iVar4 != 1) && (iVar4 != 5)) {
      return 0;
    }
    if (*param_2 != 3) {
      if (*param_2 != 2) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xf0);
      if (iVar4 < 1) {
        return 0;
      }
      if (iVar4 / *(int *)(param_1 + 0xe4) != *(int *)(param_1 + 0xec) / *(int *)(param_1 + 0xe4)) {
        return 0;
      }
      if (*(int *)(param_1 + 0x74) == 4) {
        return 1;
      }
      iVar4 = iVar4 % *(int *)(param_1 + 0xe4);
      goto LAB_0095d546;
    }
    iVar4 = *(int *)(param_1 + 0xe4);
    iVar1 = *(int *)(param_1 + 0xec);
    iVar2 = *(int *)(param_1 + 0xf0) / iVar4;
    param_2 = (int *)((*(int *)(param_1 + 0xf4) + -1) / iVar4);
    iVar3 = FUN_0095c561();
    if ((int)param_2 <= iVar2) {
      return 0;
    }
    if (iVar2 + 1 < iVar3 / *(int *)(param_1 + 0xe4) + iVar1 / iVar4) {
      return 0;
    }
    if (*(int *)(param_1 + 0x74) == 3) {
      return 1;
    }
    iVar4 = *(int *)(param_1 + 0xe4);
  }
  iVar4 = *(int *)(param_1 + 0xf0) % iVar4 + iVar4 * (int)param_2;
  uVar5 = 3;
LAB_0095d546:
  FUN_009574be(uVar5,iVar4);
  return 1;
}

