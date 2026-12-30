// FUN_006b1db9 at 006b1db9

void __cdecl FUN_006b1db9(undefined4 param_1)

{
  uint *puVar1;
  
  DAT_00796d00 = param_1;
  DAT_00765348 = 1;
  puVar1 = &DAT_00796d00;
  do {
    puVar1[1] = (*puVar1 >> 0x1e ^ *puVar1) * 0x6c078965 + DAT_00765348;
    puVar1 = puVar1 + 1;
    DAT_00765348 = DAT_00765348 + 1;
  } while ((int)puVar1 < 0x7976bc);
  return;
}

