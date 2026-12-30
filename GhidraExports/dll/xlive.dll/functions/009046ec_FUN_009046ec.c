// FUN_009046ec at 009046ec

void __thiscall FUN_009046ec(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x48) - *(int *)(param_2 + 0x108);
  *(int *)(param_2 + 0x108) = 0;
  if (*(int *)(param_2 + 0xf8) == 0) {
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 0xfc) = 1;
      *(undefined4 *)(param_2 + 0xf8) = 1;
    }
    else {
      *(int *)(param_2 + 0xf8) = iVar3 * 8;
      *(int *)(param_2 + 0xfc) = iVar3 * 2;
    }
  }
  else {
    iVar3 = iVar3 - (*(int *)(param_2 + 0xf8) >> 3);
    *(int *)(param_2 + 0xf8) = *(int *)(param_2 + 0xf8) + iVar3;
    if (*(int *)(param_2 + 0xf8) < 1) {
      *(undefined4 *)(param_2 + 0xf8) = 1;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar3 = iVar3 + (*(int *)(param_2 + 0xfc) - (*(int *)(param_2 + 0xfc) >> 2));
    *(int *)(param_2 + 0xfc) = iVar3;
    if (iVar3 < 1) {
      *(undefined4 *)(param_2 + 0xfc) = 1;
    }
  }
  uVar2 = (*(int *)(param_2 + 0xf8) >> 3) + *(int *)(param_2 + 0xfc);
  *(uint *)(param_2 + 0x100) = uVar2;
  uVar1 = (uint)*(byte *)(*(int *)(param_2 + 8) * 0x40 + param_1 + 0xa24) * 5;
  if (uVar2 < uVar1) {
    *(uint *)(param_2 + 0x100) = uVar1;
  }
  return;
}

