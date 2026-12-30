// FUN_0098f9ee at 0098f9ee

int FUN_0098f9ee(int param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0xc);
  iVar1 = (uint)*(ushort *)(param_1 + 0xe) << 4;
  if (uVar3 != 0) {
    puVar2 = *(uint **)(param_1 + 0x10);
    do {
      iVar1 = iVar1 + 0x10;
      if ((*puVar2 >> 0x1c == 4) || (*puVar2 >> 0x1c == 6)) {
        iVar1 = iVar1 + puVar2[4];
      }
      puVar2 = puVar2 + 8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return iVar1;
}

