// FUN_005da930 at 005da930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005da930(void)

{
  int iVar1;
  
  if (DAT_007af900 != 0) {
    DAT_007af900 = 0;
    FUN_0059cbf0();
    FUN_00692090();
  }
  iVar1 = DAT_007af28c;
  if (DAT_007af28c != 0) {
    *(undefined4 *)(DAT_007af28c + 0x60) = 0;
    *(undefined4 *)(iVar1 + 100) = 0x36;
    *(undefined4 *)(iVar1 + 0x68) = 0;
    *(undefined4 *)(iVar1 + 0x6c) = 0x31;
  }
  DAT_0076b0bc = 0xffffffff;
  DAT_0076b0b8 = 0xffffffff;
  DAT_007a0d00 = 0;
  _DAT_007a0d08 = 0;
  _DAT_007a0d0c = 0;
  _DAT_007a0d10 = 0;
  _DAT_007a0d14 = 0;
  _DAT_007a0d18 = 0;
  _DAT_0076b07c = 0x10009;
  _DAT_007a0e48 = 0;
  _DAT_007a0e50 = 0;
  _DAT_007a0e58 = 0;
  _DAT_007a0e60 = 0;
  _DAT_007a0e68 = 0;
  _DAT_007a0e70 = 0;
  _DAT_007a0e78 = 0;
  _DAT_007a0e80 = 0;
  if (DAT_007a0d20 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005daa00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_007a0d20)();
    return;
  }
  return;
}

