// FUN_0094ef44 at 0094ef44

undefined4 * __fastcall FUN_0094ef44(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00a6b10c;
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar2;
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0xa6b11c);
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  memset(param_1 + 0xc,0,0x30);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return param_1;
}

