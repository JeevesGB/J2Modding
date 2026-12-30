// FUN_004c24fb at 004c24fb

undefined4 * __fastcall FUN_004c24fb(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_2[3] = 0xffffffff;
  param_2[5] = 0xffffffff;
  param_2[7] = 0xffffffff;
  param_2[8] = 0xffffffff;
  param_2[0x11] = 0xffffffff;
  param_2[0x12] = 0xffffffff;
  param_2[0x13] = 0xffffffff;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[2] = 0;
  puVar2 = param_2 + 0x14;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_2 + 0x2d;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_2[0x46] = 0;
  puVar2 = param_2 + 9;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_2;
}

