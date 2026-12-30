// FUN_004ab862 at 004ab862

/* WARNING: Removing unreachable block (ram,0x004ab8c8) */
/* WARNING: Removing unreachable block (ram,0x004ab8bb) */
/* WARNING: Removing unreachable block (ram,0x004ab8d8) */
/* WARNING: Removing unreachable block (ram,0x004ab8e1) */

undefined4 FUN_004ab862(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = 0;
  iVar3 = 0;
  piVar1 = DAT_007992b8;
  if (0 < *DAT_007992b8) {
    do {
      local_8 = *(int *)(iVar2 + 0xc + (int)piVar1);
      if ((*(byte *)(local_8 + 0x24) & 0xf8) == 0) {
        FUN_0042a6cb(&local_8);
        piVar1 = DAT_007992b8;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x78;
    } while (iVar3 < *piVar1);
  }
  return 0;
}

