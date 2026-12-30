// FUN_008493c8 at 008493c8

undefined4 FUN_008493c8(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_00844f95();
  if (iVar2 == 0) {
    return 0x80500028;
  }
  iVar2 = FUN_00845088();
  if (iVar2 == 6) {
    iVar2 = *DAT_00a63f48;
    uVar3 = FUN_00844fa0();
    (**(code **)(iVar2 + 0x70))(6,uVar3);
    return 0;
  }
  if (iVar2 != 7) {
    return 0x80500012;
  }
  cVar1 = FUN_00844fb7();
  if (cVar1 != '\0') {
    return 0x80500036;
  }
  iVar2 = *DAT_00a63f48;
  uVar3 = FUN_00844fab();
  (**(code **)(iVar2 + 0x70))(7,uVar3);
  return 0;
}

