// FUN_005573f4 at 005573f4

undefined4 __fastcall FUN_005573f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar2 = 0;
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"ErrorHUD",&local_8);
  if (((-1 < iVar1) && (iVar1 = FUN_00939082(local_8,L"ErrorHostElement",&local_8), -1 < iVar1)) &&
     (iVar1 = FUN_00938d27(local_8,&local_8), -1 < iVar1)) {
    iVar1 = FUN_00939082(local_8,L"XuiMessageBox2",&local_c);
    if (((iVar1 < 0) && (iVar1 = FUN_00939082(local_8,L"XuiMessageBox3",&local_c), iVar1 < 0)) &&
       (iVar1 = FUN_00939082(local_8,L"XuiMessageBox4",&local_c), iVar1 < 0)) {
      return 0;
    }
    uVar2 = FUN_00556e69(local_c);
  }
  return uVar2;
}

