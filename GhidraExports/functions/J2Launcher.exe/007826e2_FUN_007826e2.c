// FUN_007826e2 at 007826e2

undefined4 *
FUN_007826e2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pcVar2 = *(char **)(param_4 + 8);
  pcVar4 = *(char **)(param_4 + 4);
  if (pcVar2 == (char *)0x0) {
    FUN_00762a94(0x22,0x75,0x7c,s___crypto_x509v3_v3_alt_c_00c86dc0,0x1b0);
    return (undefined4 *)0x0;
  }
  if ((param_1 == (undefined4 *)0x0) &&
     (param_1 = (undefined4 *)FUN_00772195(), param_1 == (undefined4 *)0x0)) {
    FUN_00762a94(0x22,0x75,0x41,s___crypto_x509v3_v3_alt_c_00c86dc0,0x1bb);
    return (undefined4 *)0x0;
  }
  iVar3 = FUN_0077800a(pcVar4,s_email_00c86cf0);
  if (iVar3 == 0) {
    param_4 = 1;
LAB_0078275b:
    iVar3 = FUN_0076d0c4(0x16);
    param_1[1] = iVar3;
    if (iVar3 != 0) {
      pcVar4 = pcVar2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar3 = FUN_0076cff8(iVar3,pcVar2,(int)pcVar4 - (int)(pcVar2 + 1));
      if (iVar3 != 0) {
LAB_00782815:
        *param_1 = param_4;
        return param_1;
      }
    }
    uVar7 = 0x208;
    uVar6 = 0x41;
  }
  else {
    iVar3 = FUN_0077800a(pcVar4,&PTR_DAT_00c86ce8);
    if (iVar3 == 0) {
      param_4 = 6;
      goto LAB_0078275b;
    }
    iVar3 = FUN_0077800a(pcVar4,&PTR_DAT_00c86cec);
    if (iVar3 == 0) {
      param_4 = 2;
      goto LAB_0078275b;
    }
    iVar3 = FUN_0077800a(pcVar4,&DAT_00c86e00);
    if (iVar3 == 0) {
      iVar3 = FUN_0076c5a6(pcVar2,0);
      if (iVar3 != 0) {
        param_1[1] = iVar3;
        param_4 = 8;
        goto LAB_00782815;
      }
      uVar7 = 0x1d4;
      uVar6 = 0x77;
LAB_00782858:
      FUN_00762a94(0x22,0x75,uVar6,s___crypto_x509v3_v3_alt_c_00c86dc0,uVar7);
      pcVar5 = s_value__00c85ab0;
      pcVar4 = pcVar2;
LAB_0078290e:
      FUN_007627f2(2,pcVar5,pcVar4);
      goto LAB_00782918;
    }
    iVar3 = FUN_0077800a(pcVar4,&DAT_00c86dfc);
    if (iVar3 == 0) {
      if (param_5 == 0) {
        iVar3 = FUN_007784a0(pcVar2);
      }
      else {
        iVar3 = FUN_007784ef();
      }
      param_1[1] = iVar3;
      if (iVar3 != 0) {
        param_4 = 7;
        goto LAB_00782815;
      }
      uVar7 = 0x1e3;
      uVar6 = 0x76;
      goto LAB_00782858;
    }
    iVar3 = FUN_0077800a(pcVar4,s_dirName_00c86df4);
    if (iVar3 != 0) {
      iVar3 = FUN_0077800a(pcVar4,s_otherName_00c86de8);
      if (iVar3 == 0) {
        iVar3 = FUN_0078257e(pcVar2,param_3);
        if (iVar3 != 0) {
          param_4 = 0;
          goto LAB_00782815;
        }
        uVar7 = 0x1f6;
        uVar6 = 0x93;
        goto LAB_00782797;
      }
      FUN_00762a94(0x22,0x75,0x75,s___crypto_x509v3_v3_alt_c_00c86dc0,0x1fd);
      pcVar5 = s_name__00c84adc;
      goto LAB_0078290e;
    }
    param_4 = 4;
    iVar3 = FUN_00782617(param_1,pcVar2,param_3);
    if (iVar3 != 0) goto LAB_00782815;
    uVar7 = 0x1ee;
    uVar6 = 0x95;
  }
LAB_00782797:
  FUN_00762a94(0x22,0x75,uVar6,s___crypto_x509v3_v3_alt_c_00c86dc0,uVar7);
LAB_00782918:
  FUN_007721a1(param_1);
  return (undefined4 *)0x0;
}

