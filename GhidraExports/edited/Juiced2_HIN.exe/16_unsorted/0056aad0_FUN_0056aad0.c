// FUN_0056aad0 at 0056aad0

void FUN_0056aad0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x140) == 0) {
    uVar4 = 0;
    if (*(int *)(unaff_ESI + 0x100) - *(int *)(unaff_ESI + 0xfc) >> 2 != 0) {
      do {
        piVar1 = (int *)(*(int *)(unaff_ESI + 0xfc) + uVar4 * 4);
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          iVar3 = *(int *)(unaff_ESI + 0xcc);
          if ((((*(int *)(iVar3 + 0xb8) == 0) || (*(int *)(iVar3 + 0x170) == 0)) ||
              (*(int *)(iVar3 + 0xb8) == unaff_ESI)) || (*(int *)(iVar3 + 0xa8) != 0)) {
            if (((*(int *)(iVar3 + 0x120) == 0) || (piVar2[5] == *(int *)(iVar3 + 0x120))) &&
               ((**(code **)(*piVar2 + 8))(param_1), *(int *)(*piVar1 + 0x48) != 0)) {
              FUN_00564180(param_1,*(float *)(*(int *)(unaff_ESI + 0xcc) + 0x16c));
            }
          }
          else {
            (**(code **)(*piVar2 + 8))(param_1);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(unaff_ESI + 0x100) - *(int *)(unaff_ESI + 0xfc) >> 2));
    }
    if ((*(int *)(unaff_ESI + 0x164) != 0) && (*(int *)(unaff_ESI + 0x1ec) == 0)) {
      iVar3 = FUN_00542ca0();
      if ((iVar3 != unaff_ESI) && (iVar3 = FUN_00542d10(), iVar3 != unaff_ESI)) {
        return;
      }
      FUN_005611a0(*(uint **)(unaff_ESI + 0x164),param_1);
    }
  }
  return;
}

