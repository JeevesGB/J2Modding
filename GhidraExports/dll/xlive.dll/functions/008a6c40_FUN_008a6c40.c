// FUN_008a6c40 at 008a6c40

int __fastcall FUN_008a6c40(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  if (param_1[0xb] == 0) {
    iVar1 = -0x7fff0001;
  }
  else {
    local_8 = param_1;
    FUN_009c6b30();
    iVar1 = FUN_009ccf88(&local_8);
    if (iVar1 == 0) {
      iVar1 = -0x7ffffff6;
    }
    else {
      uVar2 = FUN_004d5115(local_8);
      iVar1 = (**(code **)(*param_1 + 0x10))(uVar2);
      param_1[9] = iVar1;
    }
  }
  return iVar1;
}

