// FUN_0055cc15 at 0055cc15

int __thiscall FUN_0055cc15(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  DWORD DVar2;
  int iVar3;
  uint local_8;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 7);
  iVar3 = 0x490;
  EnterCriticalSection(lpCriticalSection);
  local_8 = 0;
  do {
    param_1 = param_1 + 1;
    if (5 < local_8) break;
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (param_4 == 0) {
        iVar1 = FUN_0055cb1d(param_2,iVar1);
      }
      else {
        iVar1 = FUN_0055cafa(param_2,iVar1);
      }
      if (iVar1 != 0) {
        DVar2 = GetTickCount();
        *(DWORD *)(*param_1 + 0x278) = DVar2;
        *param_3 = *(undefined4 *)(*param_1 + 0x280);
        iVar3 = 0;
      }
    }
    local_8 = local_8 + 1;
  } while (iVar3 != 0);
  LeaveCriticalSection(lpCriticalSection);
  return iVar3;
}

