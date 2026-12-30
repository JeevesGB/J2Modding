// FUN_004bdac1 at 004bdac1

int FUN_004bdac1(char *param_1)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  uint local_8;
  
  iVar1 = *unaff_ESI;
  iVar2 = 0;
  local_8 = 0;
  if ((unaff_ESI[1] - iVar1) / 0x70 != 0) {
    do {
      iVar1 = __stricmp((char *)(iVar2 + iVar1 + 0x30),param_1);
      if (iVar1 == 0) {
        return local_8 * 0x70 + *unaff_ESI;
      }
      iVar1 = *unaff_ESI;
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 0x70;
    } while (local_8 < (uint)((unaff_ESI[1] - iVar1) / 0x70));
  }
  return 0;
}

