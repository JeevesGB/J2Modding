// FUN_00973c76 at 00973c76

undefined4 FUN_00973c76(void)

{
  undefined4 uVar1;
  
  if ((DAT_00ab8340 != 0) && ((*(byte *)(DAT_00ab8340 + 0xe08) & 1) != 0)) {
    uVar1 = FUN_009727eb();
    return uVar1;
  }
  return 0x80151802;
}

