// FUN_004acfad at 004acfad

void FUN_004acfad(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x24) == 10) {
    *(int *)(param_1 + 0x34) = *piVar1;
  }
  else {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x34) - *piVar1 >> 2 != 0) {
      do {
        if ((*(int *)(*(int *)(*piVar1 + uVar3 * 4) + 0xc) == 1) &&
           (FUN_004c09d0((int)piVar1), uVar3 != 0)) {
          uVar3 = uVar3 - 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)(param_1 + 0x34) - *piVar1 >> 2));
    }
  }
  while (6 < (uint)(*(int *)(param_1 + 0x34) - *piVar1 >> 2)) {
    if (*(int *)(*(int *)(param_1 + 0x30) + ((*(int *)(param_1 + 0x34) - *piVar1 >> 2) + -1) * 4) !=
        0) {
      FUN_004a9b0c();
    }
    FUN_004c09d0(param_1 + 0x30);
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x34) - *piVar1 >> 2 != 0) {
    do {
      **(uint **)(*piVar1 + uVar3 * 4) = uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x34) - *piVar1 >> 2));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x30) + uVar3 * 4);
      if (*(int *)(iVar2 + 0xc) == 1) {
        *(undefined4 *)(iVar2 + 0xc) = 2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2));
  }
  return;
}

