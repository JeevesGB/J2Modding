// FUN_00bf25d7 at 00bf25d7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00bf25d7(void)

{
  int iVar1;
  
  iVar1 = (*(code *)0xcb7f2)();
  if (iVar1 != 0) {
    _DAT_0041b630 = FUN_00488d2d(iVar1,&DAT_0041b618);
                    /* WARNING: Read-only address (ram,0x0041b630) is written */
    _UNK_0041b634 = FUN_00488d2d(iVar1,&DAT_0041b5f8);
                    /* WARNING: Read-only address (ram,0x0041b634) is written */
    _UNK_0041b638 = FUN_00488d2d(iVar1,&DAT_0041b5e0);
                    /* WARNING: Read-only address (ram,0x0041b638) is written */
    _UNK_0041b63c = FUN_00488d2d(iVar1,&DAT_0041b5bc);
                    /* WARNING: Read-only address (ram,0x0041b63c) is written */
    _DAT_0041b640 = FUN_00488d2d(iVar1,&DAT_0041b5a8);
                    /* WARNING: Read-only address (ram,0x0041b640) is written */
    return _DAT_0041b640 != 0;
  }
  return false;
}

