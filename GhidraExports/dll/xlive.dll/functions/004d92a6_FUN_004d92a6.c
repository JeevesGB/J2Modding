// FUN_004d92a6 at 004d92a6

undefined4 FUN_004d92a6(int param_1,uint param_2,int param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_2 < *(uint *)(param_1 + 0xc)) && (param_3 != 0)) && (param_4 != (uint *)0x0)) {
    if (*param_4 < 0x2a) {
      *param_4 = 0x2a;
      uVar2 = 0x8007000e;
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
      iVar1 = *(int *)(param_1 + 0x38) + param_2 * 0x168;
      if ((*(int *)(iVar1 + 0x10) == 0) || (*(int *)(iVar1 + 0x18) == 0)) {
        uVar2 = 0x8000ffff;
      }
      else {
        uVar2 = FUN_004dc10c(param_3,param_4,param_5);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

