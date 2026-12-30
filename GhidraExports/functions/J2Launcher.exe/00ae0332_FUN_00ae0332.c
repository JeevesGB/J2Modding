// FUN_00ae0332 at 00ae0332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae0332(void)

{
  code *pcVar1;
  int *piVar2;
  
  pcVar1 = _DAT_10006068;
  piVar2 = (int *)&DAT_10007128;
  do {
    if ((((*piVar2 != 0) && (piVar2 != (int *)&DAT_1000716c)) && (piVar2 != (int *)&DAT_1000715c))
       && ((piVar2 != (int *)&DAT_1000714c && (piVar2 != (int *)&DAT_1000712c)))) {
      (*pcVar1)(*piVar2);
      FUN_00ae0551(*piVar2);
    }
    piVar2 = piVar2 + 1;
  } while ((int)piVar2 < 0x100071e8);
  (*pcVar1)(_DAT_1000714c);
  (*pcVar1)(_DAT_1000715c);
  (*pcVar1)(_DAT_1000716c);
  (*pcVar1)(_DAT_1000712c);
  return;
}

