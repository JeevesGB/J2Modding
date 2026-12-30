// FUN_008d7cc4 at 008d7cc4

void FUN_008d7cc4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_2 - *(int *)(param_1 + 0xc);
  if (0x7c < uVar1) {
    uVar1 = uVar1 / 0x7d;
    uVar3 = *(uint *)(param_1 + 0x10);
    iVar2 = uVar1 * 0x7d;
    do {
      if (uVar3 < *(uint *)(param_1 + 8)) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 - *(uint *)(param_1 + 8);
      }
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
    *(uint *)(param_1 + 0x10) = uVar3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar2;
  }
  return;
}

