// FUN_008da99a at 008da99a

/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_008da99a(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined *local_340;
  undefined4 local_33c;
  LPCRITICAL_SECTION local_338;
  int local_334 [73];
  uint local_210;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 2);
  bVar1 = false;
  local_338 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  if ((*param_1 != 0) && (iVar2 = FUN_00545184(*param_1), iVar2 != -0x7ffffff6)) {
    FUN_0054516f(*param_1);
    FUN_0054514b(*param_1);
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  iVar2 = *(int *)(PTR_DAT_00a69894 + 0x28);
  if (((((iVar2 < 0) || (iVar2 == 0x1510f1)) || (iVar2 == 0x1512f0)) ||
      ((iVar2 == 0x1512f1 || (iVar2 == 0x1513f6)))) || (iVar2 == 0x1513f5)) {
    if ((*param_1 != 0) && ((char)param_1[1] == '\0')) {
      if ((HANDLE)param_1[8] != (HANDLE)0x0) {
        SetEvent((HANDLE)param_1[8]);
      }
      FUN_005472af(*param_1);
      *(undefined1 *)(param_1 + 1) = 1;
    }
    bVar1 = true;
  }
  LeaveCriticalSection(lpCriticalSection);
  if (!bVar1) {
    local_334[0] = 0;
    memset(local_334 + 1,0,0x328);
    iVar2 = FUN_0090b6ed(local_334);
    if (iVar2 != 0) {
      if ((param_1[10] != local_334[1]) && (param_1[0xd5] != local_334[1])) {
        if (0x100000 < local_210) {
          FUN_0090b700(local_334[1],0);
          goto LAB_008dab6e;
        }
        piVar3 = local_334;
        piVar4 = param_1 + 0xd4;
        for (iVar2 = 0xcb; lpCriticalSection = local_338, iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      FUN_0090b700(local_334[1],1);
    }
    if (param_1[0xd5] != 0) {
      EnterCriticalSection(lpCriticalSection);
      if (*param_1 == 0) {
        piVar3 = param_1 + 0xd4;
        piVar4 = param_1 + 9;
        for (iVar2 = 0xcb; iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar4 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        }
        memset(param_1 + 0xd4,0,0x32c);
        local_33c = 0;
        local_340 = &DAT_00800002;
        iVar2 = FUN_0054752a(FUN_008da989,param_1,&local_340,param_1);
        if (iVar2 < 0) {
          *param_1 = 0;
        }
        LeaveCriticalSection(local_338);
      }
      else {
        if ((char)param_1[1] == '\0') {
          if ((HANDLE)param_1[8] != (HANDLE)0x0) {
            SetEvent((HANDLE)param_1[8]);
          }
          FUN_005472af(*param_1);
          *(undefined1 *)(param_1 + 1) = 1;
        }
        LeaveCriticalSection(lpCriticalSection);
      }
    }
  }
LAB_008dab6e:
  FUN_0045228a();
  return;
}

