// FUN_0088bc4a at 0088bc4a

void __fastcall FUN_0088bc4a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"ProgressAnimation",param_1 + 0x18);
  if (-1 < iVar2) {
    FUN_00939082(uVar1,L"TextMessage",param_1 + 0x1c);
  }
  return;
}

