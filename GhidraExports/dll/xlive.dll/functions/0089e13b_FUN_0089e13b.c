// FUN_0089e13b at 0089e13b

void __fastcall FUN_0089e13b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"btnNewProfile",param_1 + 0xc);
    if (-1 < iVar2) {
      FUN_00939082(uVar1,L"existingprofile_btn",param_1 + 0x10);
    }
  }
  return;
}

