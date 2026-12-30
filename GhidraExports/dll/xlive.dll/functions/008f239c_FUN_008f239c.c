// FUN_008f239c at 008f239c

undefined4 __thiscall
FUN_008f239c(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  DWORD dwErrCode;
  
  dwErrCode = 0;
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
  }
  else {
    iVar1 = FUN_008f21d7(param_2,param_3);
    if (iVar1 != 0) {
      if (param_4 == -0x7ffb9982) {
        FUN_008f1cd4(-(uint)(*param_5 != 0) & 0x400000,0x400000);
      }
      else if (param_4 == 0x4004667f) {
        FUN_008f0cd4(param_1);
        if ((*(uint *)(iVar1 + 0x28) & 0x800) == 0) {
          if (*(int **)(iVar1 + 0x38) == (int *)(iVar1 + 0x38)) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_008f1cee(0);
            iVar2 = *(int *)(iVar2 + 8);
            if (iVar2 == 0) {
              iVar2 = 1;
            }
          }
        }
        else {
          iVar2 = *(int *)(iVar1 + 0x40);
        }
        *param_5 = iVar2;
        FUN_008f15a5();
      }
      else {
        dwErrCode = 0x273a;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar1 + 0x10));
      if (dwErrCode == 0) {
        return 0;
      }
      SetLastError(dwErrCode);
    }
  }
  return 0xffffffff;
}

