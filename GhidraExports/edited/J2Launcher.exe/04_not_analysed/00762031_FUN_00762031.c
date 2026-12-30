// FUN_00762031 at 00762031

int FUN_00762031(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else if ((*param_1 == 0) || (*(int *)(*param_1 + 0x24) == 0)) {
    FUN_00762a94(0x20,0x83,0x79,s___crypto_bio_bio_lib_c_00c7dcf0,0x155);
    iVar2 = -2;
  }
  else {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,6,&param_3,param_2,0,1), iVar2 < 1)) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x24))(param_1,param_2,param_3);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x86,&param_3,param_2,0,iVar2);
    }
  }
  return iVar2;
}

