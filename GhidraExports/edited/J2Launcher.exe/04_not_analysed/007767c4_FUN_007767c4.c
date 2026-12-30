// FUN_007767c4 at 007767c4

uint FUN_007767c4(char *param_1,undefined4 param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_5 == param_4) {
    cVar1 = *param_3;
    if ((cVar1 == 'j') || (cVar1 == 'k')) {
      param_3 = param_3 + 1;
      if (cVar1 == 'k') {
        param_4 = param_4 + -3;
        iVar3 = 0;
        if (0 < param_4) {
          do {
            cVar1 = *param_3;
            param_3 = param_3 + 1;
            if (cVar1 == -0x46) break;
            if (cVar1 != -0x45) {
              uVar6 = 0x81;
              uVar5 = 0x8a;
              goto LAB_00776869;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < param_4);
        }
        uVar2 = param_4 - iVar3;
        if (iVar3 == 0) {
          uVar6 = 0x8a;
          uVar5 = 0x8a;
          goto LAB_00776869;
        }
      }
      else {
        uVar2 = param_4 - 2;
      }
      if (param_3[uVar2] == -0x34) {
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)param_1 = *(undefined4 *)param_3;
          param_3 = param_3 + 4;
          param_1 = param_1 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_1 = *param_3;
          param_3 = param_3 + 1;
          param_1 = param_1 + 1;
        }
        return uVar2;
      }
      uVar6 = 0x93;
      uVar5 = 0x8b;
      goto LAB_00776869;
    }
  }
  uVar6 = 0x72;
  uVar5 = 0x89;
LAB_00776869:
  FUN_00762a94(4,0x80,uVar5,s___crypto_rsa_rsa_x931_c_00c8590c,uVar6);
  return 0xffffffff;
}

