// FUN_008a8aaf at 008a8aaf

int __fastcall FUN_008a8aaf(int param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  wchar_t *_Str;
  uint uVar4;
  _SYSTEMTIME local_1c;
  wchar_t *local_c;
  undefined4 local_8;
  
  iVar1 = FUN_009c3acd(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == -0x7ffffff6) {
    FUN_008a82f6(1);
  }
  else if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    FUN_008a82f6(2);
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x14),iVar1,0,0,0);
  }
  iVar1 = FUN_00950e3d(*(undefined4 *)(*(int *)(param_1 + 0x54) + 4),0x3f);
  if (-1 < iVar1) {
    local_1c.wYear = 0;
    local_1c.wMonth = 0;
    local_1c.wDayOfWeek = 0;
    local_1c.wDay = 0;
    local_1c.wHour = 0;
    local_1c.wMinute = 0;
    local_1c.wSecond = 0;
    local_1c.wMilliseconds = 0;
    BVar2 = FileTimeToSystemTime((FILETIME *)(*(int *)(param_1 + 0xc) + 0x4cc),&local_1c);
    if (BVar2 != 0) {
      local_8 = FUN_0093896f(*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4));
      uVar3 = FUN_0094b277(local_8);
      _Str = (wchar_t *)FUN_009cc5e7(local_8,uVar3);
      local_c = (wchar_t *)0x0;
      if (_Str != (wchar_t *)0x0) {
        uVar4 = wcstol(_Str,&local_c,10);
        uVar3 = FUN_0093896f(*(undefined4 *)(*(int *)(param_1 + 0x68) + 4));
        iVar1 = FUN_008af695(uVar3,((uint)local_1c._0_4_ >> 0x10) - 1);
        if (-1 < iVar1) {
          iVar1 = FUN_009531f1(uVar3,((uint)local_1c._0_4_ >> 0x10) - 1);
          if (-1 < iVar1) {
            if ((local_1c._0_4_ & 0xffff) < uVar4) {
              iVar1 = -0x7fff0001;
            }
            else {
              iVar1 = FUN_008af695(local_8,(local_1c._0_4_ & 0xffff) - uVar4);
              if (-1 < iVar1) {
                iVar1 = FUN_009531f1(local_8,(local_1c._0_4_ & 0xffff) - uVar4);
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}

