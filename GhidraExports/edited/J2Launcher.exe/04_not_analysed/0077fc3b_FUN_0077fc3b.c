// FUN_0077fc3b at 0077fc3b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077fc3b(char *param_1,char *param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint local_8;
  
  pcVar6 = (char *)0x0;
  iVar4 = 0;
  pcVar2 = param_1;
  if (0 < (int)param_2) {
    do {
      if (*pcVar2 == ':') {
        pcVar6 = pcVar2 + 1;
        param_2 = pcVar2 + -(int)param_1;
        break;
      }
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_2);
  }
  pcVar2 = param_2;
  if (param_2 == (char *)0xffffffff) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    pcVar2 = pcVar2 + -(int)(param_1 + 1);
  }
  DAT_00a2fd5c = &PTR_DAT_00b29538;
  local_8 = 0;
  do {
    if ((pcVar2 == DAT_00a2fd5c[1]) &&
       (iVar4 = _strncmp(*DAT_00a2fd5c,param_1,(size_t)pcVar2), iVar4 == 0)) {
      puVar5 = DAT_00a2fd5c[2];
      goto LAB_0077fcd0;
    }
    local_8 = local_8 + 1;
    DAT_00a2fd5c = DAT_00a2fd5c + 3;
  } while (local_8 < 0x2f);
  puVar5 = (undefined *)0xffffffff;
LAB_0077fcd0:
  if (puVar5 == (undefined *)0xffffffff) {
    FUN_00762a94(0xd,0xb1,0xc2,s___crypto_asn1_asn1_gen_c_00c864bc,0x127);
    FUN_007627f2(2,&DAT_00c864ec,param_1);
    return 0xffffffff;
  }
  if (((uint)puVar5 & 0x10000) == 0) {
    param_3[2] = (int)puVar5;
    param_3[4] = (int)pcVar6;
    if ((pcVar6 != (char *)0x0) || (param_1[(int)param_2] == '\0')) {
      return 0;
    }
    uVar8 = 0x134;
    uVar7 = 0xbd;
LAB_0077fe09:
    FUN_00762a94(0xd,0xb1,uVar7,s___crypto_asn1_asn1_gen_c_00c864bc,uVar8);
  }
  else {
    if (puVar5 == (undefined *)0x10001) {
      if (*param_3 != -1) {
        uVar8 = 0x141;
        uVar7 = 0xb5;
        goto LAB_0077fe09;
      }
      iVar4 = FUN_0077fa36(param_3,param_3 + 1);
    }
    else {
      if (puVar5 == (undefined *)0x10002) {
        iVar4 = FUN_0077fa36(&param_2,&param_1);
        if (iVar4 == 0) {
          return 0xffffffff;
        }
        uVar9 = 0;
        uVar8 = 0;
        uVar7 = 1;
        pcVar6 = param_2;
        pcVar2 = param_1;
      }
      else {
        iVar4 = 2;
        if (puVar5 == (undefined *)0x10004) {
          uVar9 = 1;
          uVar8 = 1;
          uVar7 = 0;
          pcVar6 = (char *)0x3;
          pcVar2 = (char *)0x0;
        }
        else if (puVar5 == (undefined *)0x10005) {
          uVar9 = 1;
          uVar8 = 0;
          uVar7 = 0;
          pcVar6 = (char *)0x4;
          pcVar2 = (char *)0x0;
        }
        else if (puVar5 == (undefined *)0x10006) {
          uVar9 = 1;
          uVar8 = 0;
          uVar7 = 1;
          pcVar6 = (char *)0x10;
          pcVar2 = (char *)0x0;
        }
        else {
          if (puVar5 != (undefined *)0x10007) {
            if (puVar5 != (undefined *)0x10008) {
              return 1;
            }
            iVar3 = _strncmp(pcVar6,s_ASCII_00c864e4,5);
            if (iVar3 == 0) {
              param_3[3] = 1;
              return 1;
            }
            iVar3 = _strncmp(pcVar6,&DAT_00c86400,4);
            if (iVar3 == 0) {
LAB_0077fdd1:
              param_3[3] = iVar4;
              return 1;
            }
            iVar4 = 3;
            iVar3 = _strncmp(pcVar6,(char *)&PTR_LAB_00c864e0,3);
            if (iVar3 == 0) goto LAB_0077fdd1;
            iVar4 = _strncmp(pcVar6,s_BITLIST_00c864d8,3);
            if (iVar4 == 0) {
              param_3[3] = 4;
              return 1;
            }
            uVar8 = 0x16f;
            uVar7 = 0xc3;
            goto LAB_0077fe09;
          }
          uVar9 = 1;
          uVar8 = 0;
          uVar7 = 1;
          pcVar6 = (char *)0x11;
          pcVar2 = (char *)0x0;
        }
      }
      iVar4 = FUN_0077fb2d(param_3,pcVar6,pcVar2,uVar7,uVar8,uVar9);
    }
    if (iVar4 != 0) {
      return 1;
    }
  }
  return 0xffffffff;
}

