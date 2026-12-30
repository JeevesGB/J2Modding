// FUN_00884743 at 00884743

void __fastcall FUN_00884743(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  iVar2 = FUN_00939082(uVar1,L"control_list",param_1 + 0x24);
  if (-1 < iVar2) {
    FUN_00939082(uVar1,L"ProgressAnimation",param_1 + 0x2c);
  }
  return;
}

