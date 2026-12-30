// FUN_007c022c at 007c022c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007c022c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_8;
  
  local_8 = 0;
  for (piVar3 = (int *)*param_2; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[3]) {
    if ((piVar3[1] != 0) && (local_8 < *(int *)(*piVar3 + 0x18))) {
      local_8 = *(int *)(*piVar3 + 0x18);
    }
  }
  uVar4 = local_8 * 4 + 4;
  puVar1 = (undefined4 *)FUN_007635ad(uVar4,s___ssl_ssl_ciph_c_00c8b498,0x2c7);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00762a94(0x14,0xe7,0x41,s___ssl_ssl_ciph_c_00c8b498,0x2ca);
    uVar2 = 0;
  }
  else {
    puVar6 = puVar1;
    for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    for (piVar3 = (int *)*param_2; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[3]) {
      if (piVar3[1] != 0) {
        puVar1[*(int *)(*piVar3 + 0x18)] = puVar1[*(int *)(*piVar3 + 0x18)] + 1;
      }
    }
    for (; -1 < local_8; local_8 = local_8 + -1) {
      if (0 < (int)puVar1[local_8]) {
        FUN_007c00bf(0,0,0,0,0,0,4,local_8,param_2,param_3);
      }
    }
    FUN_0076374b(puVar1);
    uVar2 = 1;
  }
  return uVar2;
}

