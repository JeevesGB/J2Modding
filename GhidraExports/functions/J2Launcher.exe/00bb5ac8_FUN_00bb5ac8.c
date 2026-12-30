// FUN_00bb5ac8 at 00bb5ac8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb5ac8(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_00bac5b8();
    *puVar1 = 9;
    return -1;
  }
  if ((-1 < (int)param_1) && (param_1 < _DAT_0000ee7f)) {
    return (*(byte *)(_DAT_000129fb + 0x107) & 0x40) - 1;
  }
  FUN_00bac5b8();
  FUN_00bac058();
  return -1;
}

