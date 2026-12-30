// FUN_004d9326 at 004d9326

undefined4 FUN_004d9326(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 == 0 && param_3 == 0) || (param_4 != 0)) {
    uVar1 = 0x80070057;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x3c);
    EnterCriticalSection(lpCriticalSection);
    param_1 = 0;
    iVar2 = FUN_004d9034(param_2,param_3,&param_1);
    if (iVar2 == 0) {
      uVar1 = FUN_004da88c(param_4,param_5);
    }
    else {
      uVar1 = 0x8000ffff;
    }
    LeaveCriticalSection(lpCriticalSection);
  }
  return uVar1;
}

