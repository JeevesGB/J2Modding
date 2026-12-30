// FUN_0089e9f5 at 0089e9f5

void __fastcall FUN_0089e9f5(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"BtnDone",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"chkAlt",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"chkControl",param_1 + 0x14);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"chkShift",param_1 + 0x18);
          if (-1 < iVar2) {
            FUN_00939082(uVar1,L"lblCurrentKey",param_1 + 0x1c);
          }
        }
      }
    }
  }
  return;
}

