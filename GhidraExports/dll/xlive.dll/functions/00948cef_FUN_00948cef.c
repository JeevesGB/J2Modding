// FUN_00948cef at 00948cef

void FUN_00948cef(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_18 [20];
  
  if (DAT_00ab7b70 != param_1) {
    iVar1 = FUN_0093a0ae(DAT_00a6b0ac);
    iVar2 = DAT_00ab7b70;
    if (iVar1 == 0) {
      DAT_00ab7b6c = 0;
      DAT_00ab7b70 = param_1;
      if (iVar2 != 0) {
        FUN_00948c89(0);
        FUN_009424db(iVar2,local_18);
      }
      if ((param_1 != 0) && (iVar2 = FUN_00938c63(param_1), iVar2 != 0)) {
        FUN_00948c89(1);
        FUN_009424db(param_1,local_18);
      }
    }
    else {
      DAT_00ab7b6c = param_1;
    }
  }
  return;
}

