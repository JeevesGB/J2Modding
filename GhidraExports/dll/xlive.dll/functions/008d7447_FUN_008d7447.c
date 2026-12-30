// FUN_008d7447 at 008d7447

void __thiscall FUN_008d7447(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  uint local_20;
  int local_1c;
  int *local_18;
  LPCRITICAL_SECTION local_14;
  int *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_4;
  memset(param_4,0,0x54);
  local_c = 0;
  FUN_0055ab46(&local_20);
  FUN_005440a4();
  local_14 = (LPCRITICAL_SECTION)(param_1 + 0x254);
  EnterCriticalSection(local_14);
  local_18 = (int *)(param_1 + 500);
  if (((*local_18 != 0 || *(int *)(param_1 + 0x1f8) != 0) &&
      (((param_2 == 0 && param_3 == 0 ||
        ((param_2 == *local_18 && (param_3 == *(int *)(param_1 + 0x1f8))))) &&
       (*(int *)(param_1 + 0x250) == 0)))) &&
     ((uVar4 = __aulldiv(local_20 - *(uint *)(param_1 + 0x248),
                         (local_1c - *(int *)(param_1 + 0x24c)) -
                         (uint)(local_20 < *(uint *)(param_1 + 0x248)),600000000,0),
      (int)((ulonglong)uVar4 >> 0x20) == 0 && ((uint)uVar4 < 0x10)))) {
    piVar2 = local_18;
    piVar3 = local_10;
    for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = *piVar2;
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    local_c = 1;
  }
  LeaveCriticalSection(local_14);
  FUN_0045228a();
  return;
}

