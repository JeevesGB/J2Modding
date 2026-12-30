// FUN_0088b72e at 0088b72e

void __fastcall FUN_0088b72e(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnBack",param_1 + 0x10);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btnDone",param_1 + 0x14);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"GamerCard",param_1 + 0x18);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"HelpText",param_1 + 0x1c);
        if (-1 < iVar2) {
          FUN_00939082(uVar1,L"Recipients",param_1 + 0x20);
        }
      }
    }
  }
  return;
}

