// FUN_00770eac at 00770eac

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint * FUN_00770eac(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *local_c;
  
  puVar5 = (uint *)0x0;
  if (param_3 < 1) {
    uVar3 = 0x98;
LAB_00770f2f:
    FUN_00762a94(0xd,0xbd,uVar3,s___crypto_asn1_a_bitstr_c_00c84b60,0xa8);
    if ((puVar5 != (uint *)0x0) && ((param_1 == (undefined4 *)0x0 || ((uint *)*param_1 != puVar5))))
    {
      FUN_0076d10c(puVar5);
    }
    return (uint *)0x0;
  }
  if (((param_1 == (undefined4 *)0x0) || (puVar5 = (uint *)*param_1, puVar5 == (uint *)0x0)) &&
     (puVar5 = (uint *)FUN_0076d0c4(3), puVar5 == (uint *)0x0)) {
    return (uint *)0x0;
  }
  bVar2 = *(byte *)*param_2;
  pbVar6 = (byte *)*param_2 + 1;
  puVar5[3] = bVar2 & 7 | puVar5[3] & 0xfffffff8 | 8;
  uVar1 = param_3 - 1;
  if (param_3 < 2) {
    local_c = (byte *)0x0;
  }
  else {
    local_c = (byte *)FUN_007635ad(uVar1,s___crypto_asn1_a_bitstr_c_00c84b60,0x93);
    if (local_c == (byte *)0x0) {
      uVar3 = 0x41;
      goto LAB_00770f2f;
    }
    pbVar7 = pbVar6;
    pbVar8 = local_c;
    for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar8 = pbVar8 + 4;
    }
    for (uVar4 = uVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar8 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar8 = pbVar8 + 1;
    }
    local_c[param_3 + -2] = local_c[param_3 + -2] & -1 << (bVar2 & 0x1f);
    pbVar6 = pbVar6 + uVar1;
  }
  *puVar5 = uVar1;
  if (puVar5[2] != 0) {
    FUN_0076374b(puVar5[2]);
  }
  puVar5[2] = (uint)local_c;
  puVar5[1] = 3;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = puVar5;
  }
  *param_2 = (int)pbVar6;
  return puVar5;
}

