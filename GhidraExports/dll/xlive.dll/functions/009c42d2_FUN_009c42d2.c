// FUN_009c42d2 at 009c42d2

int __fastcall FUN_009c42d2(int *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = param_1[9];
  if (iVar1 == -0x7ffffff6) {
    local_8 = 0x17;
    iVar1 = FUN_00554117(param_1[0xb],param_1 + 0xc,&local_8);
    if (iVar1 == 0x3e5) {
      iVar1 = -0x7ffffff6;
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x10))(iVar1);
      param_1[9] = iVar1;
    }
  }
  return iVar1;
}

