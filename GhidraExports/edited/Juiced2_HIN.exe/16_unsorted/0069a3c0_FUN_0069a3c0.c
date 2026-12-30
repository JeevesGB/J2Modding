// FUN_0069a3c0 at 0069a3c0

undefined * FUN_0069a3c0(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  byte *unaff_EDI;
  
  puVar2 = FUN_0069a350(unaff_EDI);
  if (puVar2 == (undefined *)0x0) {
    if (0x7f < DAT_007cbed0) {
      FUN_00619650("Too Many Labels (max %d)");
    }
    iVar1 = DAT_007cbed0;
    iVar3 = DAT_007cbed0 * 100;
    DAT_007cbed0 = DAT_007cbed0 + 1;
    _memset(&DAT_007c8cd0 + iVar3,0,100);
    (&DAT_007c8d30)[iVar1 * 0x19] = unaff_EDI;
    return &DAT_007c8cd0 + iVar3;
  }
  FUN_00619650("Duplicate Label %s");
  return (undefined *)0x0;
}

