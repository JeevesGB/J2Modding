// FUN_006acf8a at 006acf8a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006acf8a(void)

{
  uint in_EAX;
  undefined4 *puVar1;
  
  if (DAT_00796c98 != (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  puVar1 = _malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_00796c98 = (undefined4 *)0x0;
  }
  else {
    DAT_00796c98 = FUN_006acf4f(puVar1);
  }
  _DAT_00796c9c = 1;
  return 1;
}

