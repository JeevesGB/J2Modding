// FUN_004e9398 at 004e9398

void FUN_004e9398(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_007aa090;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0;
    puVar1 = puVar1 + 4;
  } while ((int)puVar1 < 0x7aa280);
  DAT_007aa30c = 0;
  DAT_007aa330 = 0;
  DAT_007aa2bc = 0;
  DAT_007aa338 = 0;
  DAT_007aa33c = 0;
  return;
}

