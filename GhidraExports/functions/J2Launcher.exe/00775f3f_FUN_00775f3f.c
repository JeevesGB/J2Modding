// FUN_00775f3f at 00775f3f

uint FUN_00775f3f(char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if ((param_5 == param_4 + 1) && (pcVar4 = param_3 + 1, *param_3 == '\x01')) {
    param_4 = param_4 + -1;
    iVar2 = 0;
    if (0 < param_4) {
      do {
        if (*pcVar4 != -1) {
          if (*pcVar4 != '\0') {
            uVar6 = 0x71;
            uVar5 = 0x66;
            goto LAB_00775fde;
          }
          pcVar4 = pcVar4 + 1;
          break;
        }
        pcVar4 = pcVar4 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4);
    }
    if (iVar2 == param_4) {
      uVar6 = 0x7a;
      uVar5 = 0x71;
    }
    else if (iVar2 < 8) {
      uVar6 = 0x80;
      uVar5 = 0x67;
    }
    else {
      uVar1 = param_4 + (-1 - iVar2);
      if ((int)uVar1 <= param_2) {
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)param_1 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          param_1 = param_1 + 4;
        }
        for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *param_1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          param_1 = param_1 + 1;
        }
        return uVar1;
      }
      uVar6 = 0x87;
      uVar5 = 0x6d;
    }
  }
  else {
    uVar6 = 100;
    uVar5 = 0x6a;
  }
LAB_00775fde:
  FUN_00762a94(4,0x70,uVar5,s___crypto_rsa_rsa_pk1_c_00c858ac,uVar6);
  return 0xffffffff;
}

