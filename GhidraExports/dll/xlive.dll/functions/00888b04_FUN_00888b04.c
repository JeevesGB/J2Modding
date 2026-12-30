// FUN_00888b04 at 00888b04

void __fastcall FUN_00888b04(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_c = param_1;
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"CommandList",param_1 + 0x10);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"gamerCard",param_1 + 0x14);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"gamerCardLive",param_1 + 0x18);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"MessageIcon",param_1 + 0x1c);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"MessageTitle",param_1 + 0x20);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"VoiceAttachmentIcon",param_1 + 0x24);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"PhotoAttachmentIcon",param_1 + 0x28);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"ProgressAnimation",param_1 + 0x2c);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"labSentDateTime",param_1 + 0x30);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"MessageTextId",&local_8);
                    if (-1 < iVar2) {
                      iVar2 = FUN_0093e5b3(local_8,param_1 + 0x34);
                      if (-1 < iVar2) {
                        iVar2 = FUN_00939082(uVar1,L"MessageImage",param_1 + 0x38);
                        if (-1 < iVar2) {
                          iVar2 = FUN_00939082(uVar1,L"MessageImageBorder",param_1 + 0x3c);
                          if (-1 < iVar2) {
                            iVar2 = FUN_00939082(uVar1,L"MessageGameText",param_1 + 0x40);
                            if (-1 < iVar2) {
                              iVar2 = FUN_00939082(uVar1,L"MessageGameTextNoImg",param_1 + 0x44);
                              if (-1 < iVar2) {
                                iVar2 = FUN_00939082(uVar1,L"MessageDivider",param_1 + 0x48);
                                if (-1 < iVar2) {
                                  iVar2 = FUN_00939082(uVar1,L"MessagePlayerText",&local_c);
                                  if (-1 < iVar2) {
                                    iVar2 = FUN_0093e5b3(local_c,param_1 + 0x4c);
                                    if (-1 < iVar2) {
                                      FUN_00939082(uVar1,L"customActionProgress",param_1 + 0x50);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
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

