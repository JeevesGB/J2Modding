// FUN_004c5117 at 004c5117

undefined4 FUN_004c5117(void)

{
  int iVar1;
  
  iVar1 = FUN_00408cd6();
  if (iVar1 != 0) {
    iVar1 = FUN_00552bc0(iVar1,"Net2_GroupLobby",0);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x98) != 0)) {
      return 1;
    }
  }
  return 0;
}

