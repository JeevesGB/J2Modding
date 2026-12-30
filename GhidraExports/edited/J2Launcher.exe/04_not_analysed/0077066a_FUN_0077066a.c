// FUN_0077066a at 0077066a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint * FUN_0077066a(int *param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint local_8;
  
  if ((param_1 == (int *)0x0) || (puVar3 = (uint *)*param_1, puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)FUN_0076d0c4(2);
    if (puVar3 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar3[1] = 2;
  }
  pbVar5 = (byte *)*param_2;
  pbVar1 = pbVar5 + param_3;
  pbVar2 = (byte *)FUN_007635ad(param_3 + 1,s___crypto_asn1_a_int_c_00c84ac4,199);
  if (pbVar2 == (byte *)0x0) {
    FUN_00762a94(0xd,0xc2,0x41,s___crypto_asn1_a_int_c_00c84ac4,0x103);
    if ((puVar3 != (uint *)0x0) && ((param_1 == (int *)0x0 || ((uint *)*param_1 != puVar3)))) {
      FUN_0076d10c(puVar3);
    }
    puVar3 = (uint *)0x0;
  }
  else {
    if (param_3 == 0) {
      puVar3[1] = 2;
    }
    else if ((*pbVar5 & 0x80) == 0) {
      puVar3[1] = 2;
      if ((*pbVar5 == 0) && (param_3 != 1)) {
        pbVar5 = pbVar5 + 1;
        param_3 = param_3 - 1;
      }
      pbVar6 = pbVar2;
      for (uVar4 = param_3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pbVar6 = *(undefined4 *)pbVar5;
        pbVar5 = pbVar5 + 4;
        pbVar6 = pbVar6 + 4;
      }
      for (uVar4 = param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pbVar6 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        pbVar6 = pbVar6 + 1;
      }
    }
    else {
      puVar3[1] = 0x102;
      if ((*pbVar5 == 0xff) && (param_3 != 1)) {
        pbVar5 = pbVar5 + 1;
        param_3 = param_3 - 1;
      }
      pbVar6 = pbVar2 + (param_3 - 1);
      local_8 = param_3;
      for (pbVar5 = pbVar5 + (param_3 - 1); *pbVar5 == 0; pbVar5 = pbVar5 + -1) {
        if (local_8 == 0) goto LAB_00770758;
        *pbVar6 = 0;
        pbVar6 = pbVar6 + -1;
        local_8 = local_8 - 1;
      }
      if (local_8 == 0) {
LAB_00770758:
        *pbVar2 = 1;
        pbVar2[param_3] = 0;
        param_3 = param_3 + 1;
      }
      else {
        *pbVar6 = ~*pbVar5 + 1;
        local_8 = local_8 - 1;
        if (0 < (int)local_8) {
          do {
            pbVar6 = pbVar6 + -1;
            pbVar5 = pbVar5 + -1;
            *pbVar6 = ~*pbVar5;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
      }
    }
    if (puVar3[2] != 0) {
      FUN_0076374b(puVar3[2]);
    }
    puVar3[2] = (uint)pbVar2;
    *puVar3 = param_3;
    if (param_1 != (int *)0x0) {
      *param_1 = (int)puVar3;
    }
    *param_2 = (int)pbVar1;
  }
  return puVar3;
}

