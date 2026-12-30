// FUN_0094dcb8 at 0094dcb8

int __thiscall FUN_0094dcb8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int local_8;
  
  piVar1 = *(int **)(param_2 + 0x10);
  if (*piVar1 != 0) {
    return -0x7fcfffdf;
  }
  if (piVar1[1] != 0) {
    return -0x7fcfffde;
  }
  *(undefined4 *)(param_2 + 8) = 1;
  if (piVar1[5] == 0) {
    iVar2 = FUN_0094bb29(piVar1 + 3);
    return iVar2;
  }
  iVar2 = FUN_0094bc6a(&param_2);
  if (iVar2 < 0) {
    return iVar2;
  }
  piVar1[3] = param_2 + *(int *)(param_1 + 0x74) * 2;
  if (*(int *)(param_1 + 0x78) != 0) {
    param_2 = 0;
    if (0 < *(int *)(param_1 + 0xb0)) {
      iVar2 = 0;
      do {
        piVar3 = (int *)(*(int *)(param_1 + 0xb4) + iVar2);
        *piVar3 = *piVar3 - *(int *)(param_1 + 0x74);
        piVar3 = (int *)(*(int *)(param_1 + 0xb4) + 4 + iVar2);
        *piVar3 = *piVar3 - *(int *)(param_1 + 0x74);
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 0x10;
      } while (param_2 < *(int *)(param_1 + 0xb0));
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0xe0)) {
      iVar5 = 0;
      do {
        piVar3 = (int *)(*(int *)(param_1 + 0xdc) + iVar5);
        *piVar3 = *piVar3 - *(int *)(param_1 + 0x74);
        piVar3 = (int *)(*(int *)(param_1 + 0xdc) + 4 + iVar5);
        *piVar3 = *piVar3 - *(int *)(param_1 + 0x74);
        iVar2 = iVar2 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar2 < *(int *)(param_1 + 0xe0));
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int *)(param_1 + 200) == 0) {
    if (*(int *)(param_1 + 0xb0) < 1) goto LAB_0094de5e;
    uVar4 = FUN_0094dacb(1);
    *(undefined4 *)(*(int *)(param_1 + 0xb4) + 8) = uVar4;
    uVar4 = FUN_0094b8df(0);
    *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0xc) = uVar4;
    piVar1[8] = *(int *)(param_1 + 0xb0);
    iVar2 = *(int *)(param_1 + 0xb4);
  }
  else {
    if (*(int *)(param_1 + 0xd8) < 1) goto LAB_0094de5e;
    local_8 = 0;
    param_2 = 0;
    do {
      uVar4 = FUN_0094b8df(*(undefined4 *)(*(int *)(param_1 + 0xe8) + local_8 * 8));
      *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0xc + param_2) = uVar4;
      iVar2 = *(int *)(param_1 + 0xdc) + param_2;
      uVar4 = FUN_0094dacb(*(undefined4 *)(*(int *)(param_1 + 0xe8) + local_8 * 8 + 4));
      local_8 = local_8 + 1;
      param_2 = param_2 + 0x10;
      *(undefined4 *)(iVar2 + 8) = uVar4;
    } while (local_8 < *(int *)(param_1 + 0xd8));
    piVar1[8] = *(int *)(param_1 + 0xd8);
    iVar2 = *(int *)(param_1 + 0xdc);
  }
  piVar1[9] = iVar2;
LAB_0094de5e:
  piVar1[6] = (int)((float)*(int *)(param_1 + 0x90) * *(float *)(param_1 + 0x58));
  return 0;
}

