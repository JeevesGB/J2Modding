// FUN_00775ff0 at 00775ff0

undefined4 FUN_00775ff0(undefined1 *param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  if (param_2 + -0xb < (int)param_4) {
    FUN_00762a94(4,0x6d,0x6e,s___crypto_rsa_rsa_pk1_c_00c858ac,0x97);
    return 0;
  }
  iVar1 = (param_2 - param_4) + -3;
  *param_1 = 0;
  param_1[1] = 2;
  pcVar5 = param_1 + 2;
  iVar2 = FUN_007703de(pcVar5,iVar1);
  if (iVar2 < 1) {
LAB_00776040:
    uVar3 = 0;
  }
  else {
    param_2 = 0;
    if (0 < iVar1) {
      do {
        while (*pcVar5 == '\0') {
          iVar2 = FUN_007703de(pcVar5,1);
          if (iVar2 < 1) goto LAB_00776040;
        }
        pcVar5 = pcVar5 + 1;
        param_2 = param_2 + 1;
      } while (param_2 < iVar1);
    }
    uVar4 = param_4 >> 2;
    *pcVar5 = '\0';
    pcVar5 = pcVar5 + 1;
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar5 = *(undefined4 *)param_3;
      param_3 = param_3 + 4;
      pcVar5 = pcVar5 + 4;
    }
    for (param_4 = param_4 & 3; param_4 != 0; param_4 = param_4 - 1) {
      *pcVar5 = *param_3;
      param_3 = param_3 + 1;
      pcVar5 = pcVar5 + 1;
    }
    uVar3 = 1;
  }
  return uVar3;
}

