// FUN_0090ebb3 at 0090ebb3

void __fastcall FUN_0090ebb3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"consoleTypeImage",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"countryText",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"mottoText",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"titleText",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"achievement1Image",param_1 + 0x18);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"achievement2Image",param_1 + 0x1c);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"achievement3Image",param_1 + 0x20);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"achievement4Image",param_1 + 0x24);
                if (-1 < iVar2) {
                  FUN_00939082(uVar1,L"bottomText",param_1 + 0x28);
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

