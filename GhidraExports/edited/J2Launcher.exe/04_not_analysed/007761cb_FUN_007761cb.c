// FUN_007761cb at 007761cb

uint FUN_007761cb(char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_4 < 10) {
    FUN_00762a94(4,0x72,0x6f,s___crypto_rsa_rsa_ssl_c_00c858c4,0x72);
  }
  else {
    if ((param_5 == param_4 + 1) && (pcVar6 = param_3 + 1, *param_3 == '\x02')) {
      param_4 = param_4 + -1;
      iVar5 = 0;
      if (0 < param_4) {
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          if (cVar1 == '\0') break;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_4);
      }
      if ((iVar5 != param_4) && (7 < iVar5)) {
        iVar3 = -8;
        do {
          if (pcVar6[iVar3] != '\x03') break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < 0);
        if (iVar3 == -1) {
          uVar8 = 0x8b;
          uVar7 = 0x73;
        }
        else {
          uVar2 = param_4 + (-1 - iVar5);
          if ((int)uVar2 <= param_2) {
            for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined4 *)param_1 = *(undefined4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              param_1 = param_1 + 4;
            }
            for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *param_1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              param_1 = param_1 + 1;
            }
            return uVar2;
          }
          uVar8 = 0x93;
          uVar7 = 0x6d;
        }
        FUN_00762a94(4,0x72,uVar7,s___crypto_rsa_rsa_ssl_c_00c858c4,uVar8);
        return 0xffffffff;
      }
      uVar8 = 0x82;
      uVar7 = 0x71;
    }
    else {
      uVar8 = 0x77;
      uVar7 = 0x6b;
    }
    FUN_00762a94(4,0x72,uVar7,s___crypto_rsa_rsa_ssl_c_00c858c4,uVar8);
  }
  return 0xffffffff;
}

