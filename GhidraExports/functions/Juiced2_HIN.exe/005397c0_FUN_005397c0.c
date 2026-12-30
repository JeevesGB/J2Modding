// FUN_005397c0 at 005397c0

void FUN_005397c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_EDI;
  
  uVar3 = (**(code **)(*unaff_EDI + 0x34))();
  uVar4 = 0;
  if (uVar3 != 0) {
    do {
      (**(code **)(**(int **)(unaff_EDI[2] + uVar4 * 4) + 8))(param_1);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  (**(code **)(*(int *)(param_1 + 0xc) + 0xc))();
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10) + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = unaff_EDI;
  }
  (**(code **)(*unaff_EDI + 0x6c))((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2) + -1);
  (**(code **)(*(int *)(param_1 + 0xc) + 4))();
  return;
}

