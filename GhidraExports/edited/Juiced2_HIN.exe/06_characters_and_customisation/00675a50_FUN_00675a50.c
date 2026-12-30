// FUN_00675a50 at 00675a50

/* WARNING: Removing unreachable block (ram,0x00675ab1) */
/* WARNING: Removing unreachable block (ram,0x00675ac5) */
/* WARNING: Removing unreachable block (ram,0x00675ad1) */
/* WARNING: Removing unreachable block (ram,0x00675ada) */
/* WARNING: Removing unreachable block (ram,0x00675adf) */

void __fastcall FUN_00675a50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int local_4;
  
  *param_1 = 0;
  puVar2 = (undefined8 *)(param_1 + 4);
  param_1[1] = 0;
  param_1[2] = 0;
  local_4 = 0x2f;
  puVar1 = param_1;
  do {
    puVar1[6] = 0x3f800000;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *puVar2 = 0;
    puVar1[8] = 0;
    DAT_007a0fe0 = 0;
    puVar1[0xc] = 0;
    puVar1[0xf] = 0;
    puVar1[0xe] = 0;
    puVar1[0x10] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar2 = puVar2 + 8;
    local_4 = local_4 + -1;
    puVar1 = puVar1 + 0x10;
  } while (-1 < local_4);
  param_1[0x304] = 0;
  return;
}

