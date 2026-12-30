// FUN_0057f880 at 0057f880

undefined4 FUN_0057f880(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  
  if (*(uint *)(param_1 + 0x10) < in_EAX) {
    return 0;
  }
  if (in_EAX != *(uint *)(param_1 + 0x14)) {
    *(uint *)(param_1 + 0x14) = in_EAX;
    uVar4 = in_EAX + 0x3ff >> 10;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x1c);
    FUN_005ceab0(uVar4);
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      iVar1 = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x1c) + iVar1 * 4) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_005ceab0(uVar3);
      }
      puVar2 = *(undefined4 **)(param_1 + 0x20);
      *(undefined4 **)(param_1 + 0x20) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_1 + 0x18);
      }
    }
  }
  return 1;
}

