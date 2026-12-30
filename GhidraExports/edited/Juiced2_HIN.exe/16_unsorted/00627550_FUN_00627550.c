// FUN_00627550 at 00627550

void FUN_00627550(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_007b3780;
  do {
    puVar1[-0xf] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 0x12;
  } while ((int)puVar1 < 0x7b3c00);
  DAT_007a0f44 = 0;
  return;
}

