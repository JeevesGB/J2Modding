// FUN_0089d770 at 0089d770

void __fastcall FUN_0089d770(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  local_8 = param_1;
  iVar2 = FUN_00939082(uVar1,L"btnB",param_1 + 8);
  if (-1 < iVar2) {
    iVar2 = FUN_00939082(uVar1,L"labelHeading",param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_00939082(uVar1,L"listDevice",&local_8);
      if (-1 < iVar2) {
        FUN_0093e5b3(local_8,param_1 + 0x10);
      }
    }
  }
  return;
}

