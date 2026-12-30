// FUN_00761fab at 00761fab

int FUN_00761fab(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else if ((*param_1 == 0) || (*(int *)(*param_1 + 0x18) == 0)) {
    FUN_00762a94(0x20,0x67,0x79,s___crypto_bio_bio_lib_c_00c7dcf0,0x13a);
    iVar2 = -2;
  }
  else {
    pcVar1 = (code *)param_1[1];
    if ((pcVar1 != (code *)0x0) &&
       (iVar2 = (*pcVar1)(param_1,6,param_4,param_2,param_3,1), iVar2 < 1)) {
      return iVar2;
    }
    iVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3,param_4);
    if (pcVar1 != (code *)0x0) {
      iVar2 = (*pcVar1)(param_1,0x86,param_4,param_2,param_3,iVar2);
    }
  }
  return iVar2;
}

