// FUN_0055be2b at 0055be2b

uint __thiscall FUN_0055be2b(LPCRITICAL_SECTION param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = param_2;
  uVar2 = 0xa0;
  if (param_2 != 0) {
    EnterCriticalSection(param_1);
    uVar2 = (-(uint)(param_1[3].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) & 0xfffffbda) + 0x426
    ;
    if (uVar2 == 0) {
      uVar2 = FUN_0097034e(&param_2);
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 & 0xffff;
      }
      else {
        uVar3 = FUN_0055a920(iVar1 + 0x54);
        uVar2 = FUN_008a09b7(param_2,uVar3);
        param_1[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x1;
      }
    }
    LeaveCriticalSection(param_1);
  }
  return uVar2;
}

