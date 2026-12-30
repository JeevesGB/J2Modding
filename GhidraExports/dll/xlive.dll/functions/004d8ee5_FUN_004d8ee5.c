// FUN_004d8ee5 at 004d8ee5

undefined4 FUN_004d8ee5(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 < *(uint *)(param_1 + 0xc)) && (param_3 != 0)) {
    iVar1 = FUN_004db397(param_3,param_4);
    if (-1 < iVar1) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
      if (*(int *)(*(int *)(param_1 + 0x38) + param_2 * 0x168 + 0x10) == 0) {
        uVar2 = 0x8000ffff;
      }
      else {
        uVar2 = FUN_004db3c6(param_3,param_4);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
      return uVar2;
    }
  }
  return 0x80070057;
}

