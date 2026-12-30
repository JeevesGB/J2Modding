// FUN_00414a78 at 00414a78

void FUN_00414a78(void)

{
  int iVar1;
  int unaff_EDI;
  
  iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_EDI + 0x10) * 4
                  );
  FUN_0040f9bb((undefined4 *)(unaff_EDI + 0x19c),*(byte *)(iVar1 + 0x5c),*(byte *)(iVar1 + 0x5d));
  FUN_0040f9bb((undefined4 *)(unaff_EDI + 0x1b8),*(byte *)(iVar1 + 0x5e),*(byte *)(iVar1 + 0x5f));
  FUN_0040f9bb((undefined4 *)(unaff_EDI + 0x30c),*(byte *)(iVar1 + 0x60),*(byte *)(iVar1 + 0x61));
  FUN_0040f9bb((undefined4 *)(unaff_EDI + 0x328),*(byte *)(iVar1 + 0x62),*(byte *)(iVar1 + 99));
  return;
}

