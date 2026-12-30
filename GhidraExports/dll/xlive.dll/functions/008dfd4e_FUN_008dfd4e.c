// FUN_008dfd4e at 008dfd4e

void FUN_008dfd4e(int param_1,short param_2)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      if (((*(char *)(param_1 + (uVar2 + 4) * 0x10) == '\0') &&
          (iVar1 = (uint)uVar2 * 0x10 + param_1, *(char *)(iVar1 + 0x41) == '\0')) &&
         ((ushort)(*(short *)(param_1 + 0x12) - param_2) <
          (ushort)(*(short *)(param_1 + 0x12) - *(short *)(iVar1 + 0x42)))) {
        *(short *)(iVar1 + 0x42) = *(short *)(iVar1 + 0x42) + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0xc));
  }
  return;
}

