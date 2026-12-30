// FUN_008a6e00 at 008a6e00

void __fastcall FUN_008a6e00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"labEnterPasswordDescription",param_1 + 0xc);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"edtPassword",param_1 + 0x10);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"ProgressAnimation",param_1 + 0x14);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"TextMessage",param_1 + 0x18);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"FamilySettingsIcon",param_1 + 0x1c);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"btnPrivacyStmt",param_1 + 0x20);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"btnSubmit",param_1 + 0x24);
              if (-1 < iVar2) {
                FUN_00939082(uVar1,L"MessageTitle",param_1 + 0x28);
              }
            }
          }
        }
      }
    }
  }
  return;
}

