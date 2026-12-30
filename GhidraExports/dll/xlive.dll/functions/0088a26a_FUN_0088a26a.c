// FUN_0088a26a at 0088a26a

void __fastcall FUN_0088a26a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"control_List",param_1 + 0x24);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"ProgressAnimation",param_1 + 0x10b0);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"btnHeadMessage",param_1 + 0x10b4);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btnHeadChat",param_1 + 0x10b8);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"btnHeadGame",param_1 + 0x10bc);
          if (-1 < iVar2) {
            FUN_00939082(uVar1,L"btnHeadFriend",param_1 + 0x10c0);
          }
        }
      }
    }
  }
  return;
}

