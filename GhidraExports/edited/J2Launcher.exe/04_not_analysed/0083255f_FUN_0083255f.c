// FUN_0083255f at 0083255f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_0083255f(uint param_1,int param_2,uint param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint local_c;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  if (param_2 < 0xe) {
    if (param_2 == 0xd) {
      if (puVar1[6] != 0) {
        return puVar1[6];
      }
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = 0xd;
      goto LAB_008326fc;
    }
    if (param_2 == 1) {
      puVar1[4] = 0;
      puVar1[3] = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = 1;
      goto LAB_008326fc;
    }
    if (param_2 == 3) {
      return puVar1[6];
    }
    if (param_2 == 10) {
      if (puVar1[3] != 0) {
        return puVar1[3];
      }
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 == 0) {
        return 0;
      }
      param_2 = 10;
      goto LAB_008326fc;
    }
    if (param_2 == 0xb) {
      iVar2 = *(int *)(param_1 + 0x24);
      if (iVar2 == 0) {
        return 0;
      }
      if ((int)puVar1[6] < 1) {
        param_2 = 0xb;
      }
      else {
        while (*(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0,
              (int)puVar1[7] < (int)puVar1[6]) {
          uVar3 = FUN_00761deb(*(undefined4 *)(param_1 + 0x24),puVar1[5] + puVar1[7],
                               puVar1[6] - puVar1[7]);
          FUN_0076216b(param_1);
          if ((int)uVar3 < 1) {
            return uVar3;
          }
          puVar1[7] = puVar1[7] + uVar3;
        }
        puVar1[6] = 0;
        puVar1[7] = 0;
        param_2 = 0xb;
        iVar2 = *(int *)(param_1 + 0x24);
      }
      goto LAB_008326fc;
    }
    if (param_2 == 0xc) {
      iVar2 = FUN_007621cf(param_4,0x75,*puVar1,0);
      if ((iVar2 != 0) && (iVar2 = FUN_007621cf(param_4,0x75,puVar1[1],1), iVar2 != 0)) {
        return 1;
      }
      return 0;
    }
LAB_008326e9:
    iVar2 = *(int *)(param_1 + 0x24);
    if (iVar2 != 0) {
LAB_008326fc:
      uVar3 = FUN_00761fab(iVar2,param_2,param_3,param_4);
      return uVar3;
    }
  }
  else {
    if (param_2 == 0x65) {
      if (*(int *)(param_1 + 0x24) == 0) {
        return 0;
      }
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
      uVar3 = FUN_00761fab(*(int *)(param_1 + 0x24),0x65,param_3,param_4);
      FUN_0076216b(param_1);
      return uVar3;
    }
    if (param_2 == 0x74) {
      uVar3 = puVar1[4];
      local_8 = 0;
      if ((int)uVar3 < (int)puVar1[3]) {
        do {
          if (*(char *)(uVar3 + puVar1[2]) == '\n') {
            local_8 = local_8 + 1;
          }
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < (int)puVar1[3]);
        return local_8;
      }
      return 0;
    }
    if (param_2 == 0x75) {
      uVar3 = param_3;
      if (param_4 == (int *)0x0) {
        param_1 = param_3;
      }
      else if (*param_4 == 0) {
        param_1 = param_3;
        uVar3 = puVar1[1];
      }
      else {
        param_1 = *puVar1;
      }
      uVar4 = puVar1[2];
      local_c = puVar1[5];
      if ((((int)param_1 < 0x1001) || (param_1 == *puVar1)) ||
         (uVar4 = FUN_007635ad(param_3,s___crypto_bio_bf_buff_c_00c972c4,0x163), uVar4 != 0)) {
        if ((((int)uVar3 < 0x1001) || (uVar3 == puVar1[1])) ||
           (local_c = FUN_007635ad(param_3,s___crypto_bio_bf_buff_c_00c972c4,0x168), local_c != 0))
        {
          if (puVar1[2] != uVar4) {
            FUN_0076374b(puVar1[2]);
            puVar1[4] = 0;
            puVar1[3] = 0;
            puVar1[2] = uVar4;
            *puVar1 = param_1;
          }
          if (puVar1[5] != local_c) {
            FUN_0076374b(puVar1[5]);
            puVar1[7] = 0;
            puVar1[6] = 0;
            puVar1[5] = local_c;
            puVar1[1] = uVar3;
            return 1;
          }
          return 1;
        }
        if (uVar4 != puVar1[2]) {
          FUN_0076374b(uVar4);
        }
      }
    }
    else {
      if (param_2 != 0x7a) goto LAB_008326e9;
      if ((int)param_3 <= (int)*puVar1) {
LAB_00832746:
        puVar1[4] = 0;
        puVar1[3] = param_3;
        piVar5 = (int *)puVar1[2];
        for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *piVar5 = *param_4;
          param_4 = param_4 + 1;
          piVar5 = piVar5 + 1;
        }
        for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
          *(char *)piVar5 = (char)*param_4;
          param_4 = (int *)((int)param_4 + 1);
          piVar5 = (int *)((int)piVar5 + 1);
        }
        return 1;
      }
      uVar3 = FUN_007635ad(param_3,s___crypto_bio_bf_buff_c_00c972c4,0x141);
      if (uVar3 != 0) {
        if (puVar1[2] != 0) {
          FUN_0076374b(puVar1[2]);
        }
        puVar1[2] = uVar3;
        goto LAB_00832746;
      }
    }
    FUN_00762a94(0x20,0x72,0x41,s___crypto_bio_bf_buff_c_00c972c4,0x1b5);
  }
  return 0;
}

