// FUN_009c3ce4 at 009c3ce4

int __fastcall FUN_009c3ce4(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1[9] == -0x7ffffff6) {
    iVar1 = -0x7fff0001;
  }
  else {
    piVar2 = param_1 + 2;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))();
    param_1[9] = iVar1;
    if (iVar1 < 0) {
      if (iVar1 != -0x7ffffff6) {
        (**(code **)(*param_1 + 0x10))(0x65b);
      }
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x10))(0);
      param_1[9] = iVar1;
    }
    iVar1 = param_1[9];
  }
  return iVar1;
}

