// FUN_00882b65 at 00882b65

void __fastcall FUN_00882b65(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"gamerCard",param_1 + 0x11c);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"XuiList1",param_1 + 0x120);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"LiveAnimation",param_1 + 0x124);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"customActionProgress",param_1 + 0x128);
        if (-1 < iVar2) {
          if (param_1 == -300) {
            iVar2 = 0;
          }
          else {
            iVar2 = param_1 + 0x130;
          }
          iVar2 = FUN_00939082(uVar1,L"textBio",iVar2);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"textLocation",param_1 + 0x13c);
            if (-1 < iVar2) {
              FUN_00939082(uVar1,L"textName",param_1 + 0x140);
            }
          }
        }
      }
    }
  }
  return;
}

