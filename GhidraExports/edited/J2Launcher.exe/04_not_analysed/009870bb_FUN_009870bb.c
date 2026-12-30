// FUN_009870bb at 009870bb

undefined4 FUN_009870bb(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_108 [260];
  
  _memset(local_108,0,0x104);
  iVar1 = (*DAT_00cc75ce)(local_108,0x104);
  if (local_108[iVar1 + -1] != '\\') {
    local_108[iVar1] = 0x5c;
    local_108[iVar1 + 1] = 0;
  }
  uVar2 = FUN_0046f664(&DAT_00cb1930);
  iVar1 = FUN_00987022(local_108,uVar2);
  if (iVar1 == 0) {
    uVar2 = FUN_0046f664(&DAT_00cb1920);
    iVar1 = FUN_00987022(local_108,uVar2);
    if (iVar1 == 0) {
      uVar2 = FUN_0046f664(&DAT_00cb1910);
      iVar1 = FUN_00987022(local_108,uVar2);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}

