// FUN_00770fc2 at 00770fc2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00770fc2(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  undefined4 *puVar6;
  
  iVar1 = param_2 / 8;
  param_2._0_1_ = (byte)(1 << (7 - ((byte)param_2 & 7) & 0x1f));
  bVar5 = ~(byte)param_2;
  if (param_3 == 0) {
    param_2._0_1_ = 0;
  }
  if (param_1 == (int *)0x0) {
    return 0;
  }
  param_1[3] = param_1[3] & 0xfffffff0;
  iVar2 = iVar1 + 1;
  if ((*param_1 < iVar2) || (param_1[2] == 0)) {
    if (param_3 == 0) {
      return 1;
    }
    if (param_1[2] == 0) {
      iVar2 = FUN_007635ad(iVar2,s___crypto_asn1_a_bitstr_c_00c84b60,0xc3);
    }
    else {
      iVar2 = FUN_0076369f(param_1[2],*param_1,iVar2,s___crypto_asn1_a_bitstr_c_00c84b60,199);
    }
    if (iVar2 == 0) {
      FUN_00762a94(0xd,0xb7,0x41,s___crypto_asn1_a_bitstr_c_00c84b60,0xca);
      return 0;
    }
    uVar4 = (iVar1 - *param_1) + 1;
    if (0 < (int)uVar4) {
      puVar6 = (undefined4 *)(iVar2 + *param_1);
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
    param_1[2] = iVar2;
    *param_1 = iVar1 + 1;
  }
  *(byte *)(param_1[2] + iVar1) = bVar5 & *(byte *)(param_1[2] + iVar1) | (byte)param_2;
  if (0 < *param_1) {
    do {
      if (*(char *)(param_1[2] + -1 + *param_1) != '\0') {
        return 1;
      }
      iVar1 = *param_1 + -1;
      *param_1 = iVar1;
    } while (0 < iVar1);
  }
  return 1;
}

