// FUN_0040ad0d at 0040ad0d

void FUN_0040ad0d(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  int local_8;
  
  iVar2 = *unaff_ESI;
  if ((unaff_ESI[1] - iVar2) / 0x48 != 0) {
    local_8 = 0;
    uVar3 = 0;
    do {
      iVar2 = __stricmp(param_1,(char *)(iVar2 + local_8));
      if (iVar2 == 0) {
        puVar1 = (undefined4 *)(uVar3 * 0x48 + 0x30 + *unaff_ESI);
        *unaff_EDI = *puVar1;
        unaff_EDI[1] = puVar1[1];
        unaff_EDI[2] = puVar1[2];
        return;
      }
      iVar2 = *unaff_ESI;
      uVar3 = uVar3 + 1;
      local_8 = local_8 + 0x48;
    } while (uVar3 < (uint)((unaff_ESI[1] - iVar2) / 0x48));
  }
  FUN_004320d2();
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
  return;
}

