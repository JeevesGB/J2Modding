// FUN_00577a20 at 00577a20

void FUN_00577a20(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_007ad498;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[7] = 0;
    puVar1 = puVar1 + 0xc;
  } while ((int)puVar1 < 0x7ad768);
  return;
}

