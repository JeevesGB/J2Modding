// FUN_00885e44 at 00885e44

void __fastcall FUN_00885e44(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btn_addRecipients",param_1 + 0x10);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btn_AddVoice",param_1 + 0x14);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"btn_Back",param_1 + 0x18);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btn_DeleteVoice",param_1 + 0x1c);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"btn_Send",param_1 + 0x20);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"edit_Message",param_1 + 0x24);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"edit_Recipients",param_1 + 0x28);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"Loader_Inline_Busy",param_1 + 0x34);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"MessageTitle",param_1 + 0x2c);
                  if (-1 < iVar2) {
                    FUN_00939082(uVar1,L"MessageHeader",param_1 + 0x30);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

