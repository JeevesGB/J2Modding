// FUN_004d9b77 at 004d9b77

int FUN_004d9b77(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = param_1;
  if ((param_2 == 0 && param_3 == 0) || (param_4 == 0)) {
    param_4 = -0x7ff8ffa9;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x3c);
    EnterCriticalSection(lpCriticalSection);
    param_1 = 0;
    iVar2 = FUN_004d9034(param_2,param_3,&param_1);
    if (iVar2 == 0) {
      param_4 = FUN_004da8a3(param_4,param_5);
      if ((param_4 == 0) && (uVar3 = 0, *(int *)(iVar1 + 0xc) != 0)) {
        do {
          FUN_004da865(uVar3);
          FUN_004da88c(uVar3,0);
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(iVar1 + 0xc));
      }
    }
    else {
      param_4 = -0x7fff0001;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return param_4;
}

