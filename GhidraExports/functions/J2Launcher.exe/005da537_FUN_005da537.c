// FUN_005da537 at 005da537

void FUN_005da537(void)

{
  undefined *_Memory;
  code *pcVar1;
  undefined **ppuVar2;
  
  pcVar1 = DAT_00cc7472;
  ppuVar2 = &PTR_DAT_00ae96a0;
  do {
    _Memory = *ppuVar2;
    if ((_Memory != (undefined *)0x0) && (ppuVar2[1] != (undefined *)0x1)) {
      (*pcVar1)(_Memory);
      _free(_Memory);
      *ppuVar2 = (undefined *)0x0;
    }
    ppuVar2 = ppuVar2 + 2;
  } while ((int)ppuVar2 < 0xae97c0);
  ppuVar2 = &PTR_DAT_00ae96a0;
  do {
    if ((*ppuVar2 != (undefined *)0x0) && (ppuVar2[1] == (undefined *)0x1)) {
      (*pcVar1)(*ppuVar2);
    }
    ppuVar2 = ppuVar2 + 2;
  } while ((int)ppuVar2 < 0xae97c0);
  return;
}

