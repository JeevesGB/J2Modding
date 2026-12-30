// FUN_0060cb80 at 0060cb80

void FUN_0060cb80(void)

{
  int iVar1;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x10);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  if ((undefined4 *)(iVar1 + local_8) != (undefined4 *)0x0) {
    FUN_0056ef40();
    *(undefined4 *)(iVar1 + local_8) = ThreadCmd_SetNullIndices::vftable;
  }
  DAT_007a0e10 = 0;
  FUN_0056e870();
  return;
}

