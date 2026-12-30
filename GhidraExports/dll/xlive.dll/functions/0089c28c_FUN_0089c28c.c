// FUN_0089c28c at 0089c28c

void __fastcall FUN_0089c28c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btnSignIn",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"btnNewProfile",param_1 + 0x10);
      if (-1 < iVar2) {
        iVar2 = FUN_00939082(uVar1,L"btnDeleteProfiles",param_1 + 0x14);
        if (-1 < iVar2) {
          FUN_00939082(uVar1,L"labelProfiles",param_1 + 0x18);
        }
      }
    }
  }
  return;
}

