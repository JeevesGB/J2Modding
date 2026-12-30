// FUN_00761ce4 at 00761ce4

int FUN_00761ce4(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar2 = FUN_00766393(param_1 + 0xb,0xffffffff,0x15,s___crypto_bio_bio_lib_c_00c7dcf0,0x75);
  if (iVar2 < 1) {
    if (((code *)param_1[1] != (code *)0x0) &&
       (iVar2 = (*(code *)param_1[1])(param_1,1,0,0,0,1), iVar2 < 1)) {
      return iVar2;
    }
    FUN_0076564d(0,param_1,param_1 + 0xe);
    if ((*param_1 != 0) && (pcVar1 = *(code **)(*param_1 + 0x20), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1);
      FUN_0076374b(param_1);
    }
  }
  return 1;
}

