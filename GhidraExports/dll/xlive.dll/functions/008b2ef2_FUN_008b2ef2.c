// FUN_008b2ef2 at 008b2ef2

void __fastcall FUN_008b2ef2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"labSceneTitle",param_1 + 0xc0);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0xc4);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 200);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"XuiEdit1",param_1 + 0xcc);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"XuiEdit2",param_1 + 0xd0);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"XuiEdit3",param_1 + 0xd4);
            if (-1 < iVar2) {
              iVar2 = FUN_00939082(uVar1,L"XuiEdit4",param_1 + 0xd8);
              if (-1 < iVar2) {
                iVar2 = FUN_00939082(uVar1,L"XuiEdit5",param_1 + 0xdc);
                if (-1 < iVar2) {
                  FUN_00939082(uVar1,L"btnSubmit",param_1 + 0xe0);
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

