// FUN_004a9e64 at 004a9e64

void FUN_004a9e64(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1;
  piVar1 = (int *)(param_1 + 0x7c);
  piVar2 = (int *)(param_1 + 0x78);
  param_1 = 0;
  uVar5 = *piVar1 - *piVar2 >> 2;
  if (uVar5 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(uVar4 + 0x78) + param_1 * 4);
      if (((*(byte *)(iVar3 + 0x25c4) & 4) != 0) && (iVar3 != 0)) {
        FUN_0041bca0();
        *(undefined4 *)(*(int *)(uVar4 + 0x78) + param_1 * 4) = 0;
      }
      param_1 = param_1 + 1;
    } while (param_1 < uVar5);
  }
  *(undefined4 *)(uVar4 + 0x7c) = *(undefined4 *)(uVar4 + 0x78);
  return;
}

