// FUN_008af5e1 at 008af5e1

void __fastcall FUN_008af5e1(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"ctlLoading",param_1 + 0x2c);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"lstPaymentOptions",&local_8);
    if (-1 < iVar2) {
      iVar2 = FUN_0093e5b3(local_8,param_1 + 0x30);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btnAddCC",param_1 + 0x54);
        if (-1 < iVar2) {
          iVar2 = FUN_00939082(uVar1,L"lblOnlyCC",param_1 + 0x58);
          if (-1 < iVar2) {
            FUN_00939082(uVar1,L"btnB",param_1 + 0x5c);
          }
        }
      }
    }
  }
  return;
}

