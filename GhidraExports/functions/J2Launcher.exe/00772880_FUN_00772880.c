// FUN_00772880 at 00772880

int FUN_00772880(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*param_1 == 0) {
    uVar4 = 0x21a;
    uVar3 = 0x83;
  }
  else {
    pcVar1 = *(code **)(*param_1 + 0x2c);
    if (pcVar1 == (code *)0x0) {
      uVar4 = 0x21f;
      uVar3 = 0x84;
    }
    else {
      iVar2 = (*pcVar1)(param_1,param_2,param_3,param_4);
      if (iVar2 != -1) {
        return iVar2;
      }
      uVar4 = 0x225;
      uVar3 = 0x85;
    }
  }
  FUN_00762a94(6,0x7c,uVar3,s___crypto_evp_evp_enc_c_00c85308,uVar4);
  return 0;
}

