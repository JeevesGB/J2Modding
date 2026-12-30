// FUN_009ca211 at 009ca211

void __thiscall FUN_009ca211(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_009cfde8(param_2,param_3,L"categoryId",param_1 + 4);
  if (-1 < iVar1) {
    iVar1 = FUN_009cfde8(param_2,param_3,L"system",param_1);
    if (-1 < iVar1) {
      FUN_009cfe17(param_2,param_3,L"name",param_1 + 8);
    }
  }
  return;
}

