// FUN_00577960 at 00577960

void FUN_00577960(void)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_007ad488;
  ppuVar1 = &PTR_DAT_0078f590;
  do {
    *puVar2 = *ppuVar1;
    ppuVar1 = ppuVar1 + 1;
    puVar2 = puVar2 + 0xc;
  } while ((int)ppuVar1 < 0x78f5cc);
  FUN_00577c10();
  FUN_00577a20();
  if (DAT_007a0c24 == 0) {
    DAT_007a0c24 = 1;
  }
  return;
}

