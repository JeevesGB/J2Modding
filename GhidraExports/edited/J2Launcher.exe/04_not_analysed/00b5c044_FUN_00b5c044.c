// FUN_00b5c044 at 00b5c044

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b5c044(void)

{
  int iVar1;
  
  iVar1 = FUN_00b559a4();
  if (((_DAT_0000f826 & *(uint *)(iVar1 + 199)) == 0) || (*(int *)(iVar1 + 0xbe) == 0)) {
    FUN_00b5b844();
    iVar1 = FUN_00b5bfe4();
    iVar1 = iVar1 + -1;
    FUN_00b5b714();
  }
  else {
    iVar1 = FUN_00b559a4();
    iVar1 = *(int *)(iVar1 + 0xbf);
  }
  if (iVar1 == 0) {
    FUN_00b55044();
  }
  return iVar1 + -1;
}

