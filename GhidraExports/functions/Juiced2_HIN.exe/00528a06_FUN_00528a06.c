// FUN_00528a06 at 00528a06

undefined4 FUN_00528a06(void)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = FUN_004c595d();
  if (iVar1 == 4) {
    iVar1 = FUN_00550d40();
    if (iVar1 != 0) {
      *(undefined4 *)(*(int *)(extraout_ECX + 0xcc) + 0xbc) = 1;
      FUN_00551ae0(*(int *)(extraout_ECX + 0xcc),1,"Net2_GroupLobby");
      return 1;
    }
  }
  return 0;
}

