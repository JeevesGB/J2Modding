// FUN_004d94b5 at 004d94b5

undefined4 FUN_004d94b5(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  iVar2 = *(int *)(param_1 + 0x38) + param_2 * 0x168;
  if ((*(int *)(iVar2 + 0x10) == 0) || (*(int *)(iVar2 + 0x14) == 0)) {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_004db93c(param_3,param_4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  return uVar1;
}

