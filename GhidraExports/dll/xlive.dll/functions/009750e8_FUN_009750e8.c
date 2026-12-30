// FUN_009750e8 at 009750e8

uint FUN_009750e8(char *param_1,undefined4 *param_2,UINT param_3)

{
  uint uVar1;
  LPWSTR lpWideCharStr;
  int iVar2;
  uint local_8;
  
  uVar1 = StringCchLengthA(param_1,0x7fffffff,&local_8);
  if (-1 < (int)uVar1) {
    local_8 = local_8 + 1;
    lpWideCharStr =
         (LPWSTR)FUN_00543191(-(uint)((int)((ulonglong)local_8 * 2 >> 0x20) != 0) |
                              (uint)((ulonglong)local_8 * 2));
    if (lpWideCharStr == (LPWSTR)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      SetLastError(0);
      iVar2 = MultiByteToWideChar(param_3,0,param_1,-1,lpWideCharStr,local_8);
      if (iVar2 == 0) {
        uVar1 = GetLastError();
        if (uVar1 == 0) {
          uVar1 = 0x507;
        }
        else if ((int)uVar1 < 1) {
          return uVar1;
        }
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
      else {
        *param_2 = lpWideCharStr;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

