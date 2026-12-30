// FUN_008b5133 at 008b5133

void __fastcall FUN_008b5133(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_c = param_1;
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"cntLoadingAnimation",param_1 + 0xa4);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btnEmail",&local_8);
    if (-1 < iVar2) {
      iVar2 = FUN_0093e5b3(local_8,param_1 + 0xa8);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btnPassword",&local_c);
        if (-1 < iVar2) {
          iVar2 = FUN_0093e5b3(local_c,param_1 + 0xac);
          if (-1 < iVar2) {
            iVar2 = FUN_00939082(uVar1,L"btnSignIn",param_1 + 0xb0);
            if (-1 < iVar2) {
              FUN_00939082(uVar1,L"labPanelText",param_1 + 0xb4);
            }
          }
        }
      }
    }
  }
  return;
}

