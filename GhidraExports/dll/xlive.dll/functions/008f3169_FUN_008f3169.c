// FUN_008f3169 at 008f3169

int FUN_008f3169(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_8;
  
  uVar1 = FUN_008f2b5d(param_1,param_2 | 0x10000000,&local_1c);
  if ((uVar1 & 0x400) == 0) {
    if (uVar1 != 0) {
      return 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    iVar2 = FUN_008f1c16(local_14,param_3);
    iVar2 = (-(uint)(iVar2 != 0) & 0x7ff8d8b4) + 0x8007274c;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
    FUN_008f0cd4(local_8);
    *local_18 = local_1c;
    *(int **)(local_1c + 4) = local_18;
    FUN_008f15a5();
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return *(int *)(param_1 + 0x54);
}

