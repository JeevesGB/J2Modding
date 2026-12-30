// FUN_0055bdad at 0055bdad

int __fastcall FUN_0055bdad(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  LPCRITICAL_SECTION local_c;
  LPCRITICAL_SECTION local_8;
  
  local_c = param_1;
  local_8 = param_1;
  EnterCriticalSection(param_1);
  iVar2 = (-(uint)(param_1[3].DebugInfo != (PRTL_CRITICAL_SECTION_DEBUG)0x0) & 0xfffffbda) + 0x426;
  if ((iVar2 == 0) && (iVar1 = FUN_0097034e(&local_c), -1 < iVar1)) {
    iVar1 = 0;
    local_8 = (LPCRITICAL_SECTION)0x0;
    if (*(short *)&param_1[2].OwningThread != 0) {
      do {
        uVar3 = FUN_0055a920(iVar1 + 0x54 + param_1[2].RecursionCount);
        FUN_008a0a30(local_c,uVar3);
        local_8 = (LPCRITICAL_SECTION)((int)&local_8->DebugInfo + 1);
        iVar1 = iVar1 + 0x278;
      } while (local_8 < (LPCRITICAL_SECTION)(uint)*(ushort *)&param_1[2].OwningThread);
    }
  }
  LeaveCriticalSection(param_1);
  return iVar2;
}

