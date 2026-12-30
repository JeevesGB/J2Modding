// FUN_00494d24 at 00494d24

int FUN_00494d24(void)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = 0;
  iVar1 = *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) -
          *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) >> 2;
  local_8 = 0;
  if (0 < iVar1) {
    do {
      local_8 = local_8 + (uint)*(byte *)(DAT_007a7210 + iVar2) * 4 + 4 +
                          (*(byte *)(DAT_007a7210 + iVar2) & 3) * 4;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return local_8 + 4;
}

