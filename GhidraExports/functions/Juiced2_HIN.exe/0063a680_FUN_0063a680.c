// FUN_0063a680 at 0063a680

undefined4 * FUN_0063a680(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00572310(param_1);
  puVar2 = param_1 + 8;
  iVar1 = 0x1f;
  do {
    puVar2[-6] = 0;
    puVar2[-5] = 0;
    puVar2[-4] = 0;
    puVar2[-3] = 0;
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    FUN_0063ac30(0);
    puVar2 = puVar2 + 0xb;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x167] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  FUN_0063ac30(0);
  return param_1;
}

