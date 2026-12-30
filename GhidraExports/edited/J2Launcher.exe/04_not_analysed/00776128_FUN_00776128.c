// FUN_00776128 at 00776128

undefined4 FUN_00776128(undefined1 *param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_00762a94(4,0x6e,0x6e,s___crypto_rsa_rsa_ssl_c_00c858c4,0x49);
    return 0;
  }
  iVar1 = (param_2 - param_4) + -0xb;
  *param_1 = 0;
  param_1[1] = 2;
  pcVar6 = param_1 + 2;
  iVar2 = FUN_007703de(pcVar6,iVar1);
  if (iVar2 < 1) {
    uVar3 = 0;
  }
  else {
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        while (*pcVar6 == '\0') {
          iVar4 = FUN_007703de(pcVar6,1);
          if (iVar4 < 1) {
            return 0;
          }
        }
        pcVar6 = pcVar6 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    builtin_strncpy(pcVar6,"\x03\x03\x03\x03\x03\x03\x03\x03",9);
    pcVar6 = pcVar6 + 9;
    for (uVar5 = param_4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)param_3;
      param_3 = param_3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
      *pcVar6 = *param_3;
      param_3 = param_3 + 1;
      pcVar6 = pcVar6 + 1;
    }
    uVar3 = 1;
  }
  return uVar3;
}

