// FUN_00967885 at 00967885

undefined4 FUN_00967885(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
    iVar2 = FUN_00967fc2(param_1);
    if (-1 < iVar2) {
      if (iVar2 == 0) {
        if (DAT_00ab820c < 2) {
          FUN_00936e40(DAT_00ab8200);
          DAT_00ab8200 = 0;
        }
        else {
          FUN_0093ebe7(&DAT_00ab8200,**(undefined4 **)(DAT_00ab8208 + 4));
        }
      }
      FUN_00967503(*(undefined4 *)(DAT_00ab8208 + iVar2 * 4));
      FUN_00967757(iVar2);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
    uVar1 = 0;
  }
  return uVar1;
}

