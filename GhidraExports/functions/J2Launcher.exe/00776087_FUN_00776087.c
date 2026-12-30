// FUN_00776087 at 00776087

uint FUN_00776087(char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if ((param_5 == param_4 + 1) && (pcVar5 = param_3 + 1, *param_3 == '\x02')) {
    param_4 = param_4 + -1;
    iVar3 = 0;
    if (0 < param_4) {
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        if (cVar1 == '\0') break;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_4);
    }
    if (iVar3 == param_4) {
      uVar7 = 0xcc;
      uVar6 = 0x71;
    }
    else if (iVar3 < 8) {
      uVar7 = 0xd2;
      uVar6 = 0x67;
    }
    else {
      uVar2 = param_4 + (-1 - iVar3);
      if ((int)uVar2 <= param_2) {
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)param_1 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          param_1 = param_1 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          param_1 = param_1 + 1;
        }
        return uVar2;
      }
      uVar7 = 0xd9;
      uVar6 = 0x6d;
    }
  }
  else {
    uVar7 = 0xbe;
    uVar6 = 0x6b;
  }
  FUN_00762a94(4,0x71,uVar6,s___crypto_rsa_rsa_pk1_c_00c858ac,uVar7);
  return 0xffffffff;
}

