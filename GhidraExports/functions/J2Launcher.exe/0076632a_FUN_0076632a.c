// FUN_0076632a at 0076632a

void FUN_0076632a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0) {
    if (DAT_00a2f750 == (code *)0x0) {
      return;
    }
    iVar1 = FUN_00766118(param_2);
    if (iVar1 != 0) {
      (*DAT_00a2f750)(param_1,iVar1,param_3,param_4);
      FUN_0076605b(param_2);
      return;
    }
    FUN_0076630c(s___crypto_cryptlib_c_00c7f674,0x1e0,s_pointer____NULL_00c7f6f0);
  }
  if (DAT_00a2f740 != (code *)0x0) {
    (*DAT_00a2f740)(param_1,param_2,param_3,param_4);
  }
  return;
}

