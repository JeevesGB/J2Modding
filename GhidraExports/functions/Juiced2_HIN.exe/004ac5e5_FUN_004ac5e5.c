// FUN_004ac5e5 at 004ac5e5

undefined4 FUN_004ac5e5(int param_1,uint *param_2)

{
  int iVar1;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x6c) - *(int *)(unaff_ESI + 0x68) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(unaff_ESI + 0x68) + uVar2 * 4);
      if (((*(byte *)(iVar1 + 0x24) & 0x80) != 0) &&
         (iVar1 = __stricmp(*(char **)(iVar1 + 8),*(char **)(param_1 + 8)), iVar1 == 0)) {
        *param_2 = uVar2;
        return 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x6c) - *(int *)(unaff_ESI + 0x68) >> 2));
  }
  *param_2 = 0xffffffff;
  return 0;
}

