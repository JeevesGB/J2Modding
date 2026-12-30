// FUN_00bb3178 at 00bb3178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00bb3178(void)

{
  int iVar1;
  
  iVar1 = FUN_00bacad8();
  if (((_DAT_0000f826 & *(uint *)(iVar1 + 199)) == 0) || (*(int *)(iVar1 + 0xbe) == 0)) {
    FUN_00bb2978();
    iVar1 = FUN_00bb3118();
    iVar1 = iVar1 + -1;
    FUN_00bb2848();
  }
  else {
    iVar1 = FUN_00bacad8();
    iVar1 = *(int *)(iVar1 + 0xbf);
  }
  if (iVar1 == 0) {
    FUN_00bac178();
  }
  return iVar1 + -1;
}

