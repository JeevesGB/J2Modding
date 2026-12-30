// FUN_008d8ac5 at 008d8ac5

int FUN_008d8ac5(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  iVar1 = FUN_008d89fb(param_1,&param_1);
  if (-1 < iVar1) {
    *param_2 = *(undefined4 *)(param_1 + 4);
    param_2[1] = *(undefined4 *)(param_1 + 8);
    iVar1 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  return iVar1;
}

