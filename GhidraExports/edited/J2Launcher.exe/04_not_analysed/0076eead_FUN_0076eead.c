// FUN_0076eead at 0076eead

void FUN_0076eead(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    return;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) * 4);
  if (uVar1 < *(uint *)(param_1 + 0x20)) {
    iVar2 = *(uint *)(param_1 + 0x20) - uVar1;
    uVar3 = *(int *)(param_1 + 0xc) - 1U & 0xf;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - iVar2;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      if (uVar3 == 0) {
        uVar3 = 0xf;
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x140);
      }
      else {
        uVar3 = uVar3 - 1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(uint *)(param_1 + 0x20) = uVar1;
  return;
}

