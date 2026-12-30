// FUN_004e4017 at 004e4017

undefined4 __fastcall FUN_004e4017(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  iVar1 = param_1[7];
  iVar2 = *param_1;
  *param_1 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 1));
  if (iVar2 != 0) {
    uVar3 = FUN_0083cf7d(iVar1,&LAB_004e4b25);
    return uVar3;
  }
  return 0x8000ffff;
}

