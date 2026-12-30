// FUN_00810040 at 00810040

int FUN_00810040(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  FUN_0080fd40(param_1,param_3,&param_3);
  if ((param_3 == 0) || (cVar1 = FUN_00809e10(param_1), cVar1 == '\0')) {
    param_3 = 0;
  }
  else {
    iVar2 = FUN_00807350(param_1);
    if (iVar2 != 0) {
      param_3 = FUN_00810040(iVar2,param_2 + 1,*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    iVar2 = FUN_00807810(param_1);
    if (iVar2 != 0) {
      if ((param_3 == 0) ||
         (iVar2 = FUN_00810040(iVar2,param_2,*(undefined4 *)(param_1 + 0x3c)), iVar2 == 0)) {
        param_3 = 0;
      }
      else {
        param_3 = 1;
      }
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  return param_3;
}

