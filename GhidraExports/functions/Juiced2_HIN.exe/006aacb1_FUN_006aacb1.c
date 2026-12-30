// FUN_006aacb1 at 006aacb1

void FUN_006aacb1(void)

{
  undefined4 *puVar1;
  
  if (DAT_00796c70 == (undefined4 *)0x0) {
    puVar1 = _malloc(0x5c);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_00796c70 = (undefined4 *)0x0;
    }
    else {
      DAT_00796c70 = FUN_006aac54(puVar1);
    }
  }
  return;
}

