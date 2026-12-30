// FUN_00480782 at 00480782

int FUN_00480782(void)

{
  undefined4 *in_EAX;
  int iVar1;
  
  iVar1 = FUN_0047fd0c();
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *in_EAX;
    FUN_0047eeff();
  }
  return iVar1;
}

