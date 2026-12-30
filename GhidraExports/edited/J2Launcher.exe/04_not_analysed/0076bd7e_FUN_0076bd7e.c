// FUN_0076bd7e at 0076bd7e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 * FUN_0076bd7e(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((((param_1 == (undefined4 *)0x0) ||
       (puVar2 = (undefined4 *)*param_1, puVar2 == (undefined4 *)0x0)) ||
      ((*(byte *)(puVar2 + 5) & 1) == 0)) &&
     (puVar2 = (undefined4 *)FUN_0076bcd7(), puVar2 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)*param_2;
  iVar4 = puVar2[4];
  if (iVar4 != 0) {
    if ((int)param_3 <= (int)puVar2[3]) goto LAB_0076be24;
    if (iVar4 != 0) {
      FUN_0076374b(iVar4);
    }
  }
  uVar3 = param_3;
  if (param_3 == 0) {
    uVar3 = 1;
  }
  iVar4 = FUN_007635ad(uVar3,s___crypto_asn1_a_object_c_00c80330,0x133);
  puVar2[5] = puVar2[5] | 8;
  puVar2[4] = iVar4;
  if (iVar4 == 0) {
    FUN_00762a94(0xd,0xc4,0x41,s___crypto_asn1_a_object_c_00c80330,0x143);
    if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)*param_1 != puVar2)) {
      FUN_0076bd22(puVar2);
    }
    return (undefined4 *)0x0;
  }
LAB_0076be24:
  puVar5 = puVar1;
  puVar6 = (undefined4 *)puVar2[4];
  for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[3] = param_3;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = puVar2;
  }
  *param_2 = (undefined1 *)((int)puVar1 + param_3);
  return puVar2;
}

