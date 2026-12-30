// FUN_009ca25f at 009ca25f

void __thiscall FUN_009ca25f(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_009cfde8(param_2,param_3,L"imageMediaType",param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_009cfde8(param_2,param_3,L"format",param_1 + 4);
    if (-1 < iVar1) {
      iVar1 = FUN_009cfde8(param_2,param_3,L"size",param_1 + 8);
      if (-1 < iVar1) {
        FUN_009cfe78(param_2,param_3,L"fileUrl",param_1 + 0xc);
      }
    }
  }
  return;
}

