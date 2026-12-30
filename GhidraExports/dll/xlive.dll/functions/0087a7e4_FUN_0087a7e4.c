// FUN_0087a7e4 at 0087a7e4

void __fastcall FUN_0087a7e4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"headerText",param_1 + 0x10);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"titleText",param_1 + 0x14);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"descriptionText",param_1 + 0x18);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"image",param_1 + 0x1c);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"imageBorder",param_1 + 0x20);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"playerList",&local_8);
            if (-1 < iVar2) {
              iVar2 = FUN_0093e5b3(local_8,param_1 + 0x24);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"waitCursorControl",param_1 + 0x28);
                if (-1 < iVar2) {
                  iVar2 = FUN_00939082(uVar1,L"scrollPositionText",param_1 + 0x2c);
                  if (-1 < iVar2) {
                    iVar2 = FUN_00939082(uVar1,L"xButton",param_1 + 0x30);
                    if (-1 < iVar2) {
                      FUN_00939082(uVar1,L"yButton",param_1 + 0x34);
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

