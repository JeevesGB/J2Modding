// FUN_004d91fc at 004d91fc

undefined4 FUN_004d91fc(int param_1,int param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 != 0 || param_3 != 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x3c);
    EnterCriticalSection(lpCriticalSection);
    param_1 = 0;
    iVar1 = FUN_004d9034(param_2,param_3,&param_1);
    if (iVar1 == 0) {
      uVar2 = FUN_004da9a1();
    }
    else {
      uVar2 = 0;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return uVar2;
}

