// FUN_008c4aba at 008c4aba

void __fastcall FUN_008c4aba(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"anyContinueText",param_1 + 0x14);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"createnewprofile_btn",param_1 + 0xc);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"existingprofile_btn",param_1 + 0x10);
        if (-1 < iVar2) {
          FUN_00939082(uVar1,L"liveContinueText",param_1 + 0x18);
        }
      }
    }
  }
  return;
}

