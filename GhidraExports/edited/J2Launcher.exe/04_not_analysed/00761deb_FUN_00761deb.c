// FUN_00761deb at 00761deb

int FUN_00761deb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pcVar1 = (code *)param_1[1];
  if ((*param_1 == 0) || (*(int *)(*param_1 + 8) == 0)) {
    uVar4 = 0xbb;
    uVar3 = 0x79;
  }
  else {
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,3,param_2,param_3,0,1), iVar2 < 1)) {
      return iVar2;
    }
    if (param_1[3] != 0) {
      iVar2 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
      if (0 < iVar2) {
        param_1[0xd] = param_1[0xd] + iVar2;
      }
      if (pcVar1 == (code *)0x0) {
        return iVar2;
      }
      iVar2 = (*pcVar1)(param_1,0x83,param_2,param_3,0,iVar2);
      return iVar2;
    }
    uVar4 = 0xc5;
    uVar3 = 0x78;
  }
  FUN_00762a94(0x20,0x71,uVar3,s___crypto_bio_bio_lib_c_00c7dcf0,uVar4);
  return -2;
}

