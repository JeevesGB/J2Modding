// FUN_0053b981 at 0053b981

void FUN_0053b981(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 local_150 [4];
  int local_14c;
  int local_148;
  LPCRITICAL_SECTION local_144;
  int local_140;
  int local_13c [66];
  undefined1 local_34 [44];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_144 = (LPCRITICAL_SECTION)(param_2 + 3);
  EnterCriticalSection(local_144);
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    local_140 = 0;
    piVar1 = param_2 + 1;
    if (*piVar1 == -1) {
      iVar3 = FUN_0055a13a(0xfe,*param_2,0x10000,0x10000000,1,0,piVar1);
    }
    else {
      iVar3 = 0;
    }
    while ((iVar3 == 0 && (local_140 == 0))) {
      iVar3 = thunk_FUN_005453b2();
      if (iVar3 == 0) {
        iVar3 = FUN_00538ebc(*piVar1,0,local_13c,1,local_150,0);
        if (iVar3 != 0) break;
        iVar4 = FUN_005433fd(local_34,&local_14c);
        iVar3 = 0;
        if ((-1 < iVar4) && (local_14c != 0 || local_148 != 0)) {
          *piVar2 = local_14c;
          piVar2[1] = local_148;
          piVar2[0x61] = local_13c[0];
          iVar4 = FUN_005516cf(local_13c[0],local_14c,local_148,piVar2 + 2);
          if (-1 < iVar4) {
            local_140 = 1;
          }
        }
      }
      else {
        iVar3 = 0x4c7;
      }
    }
  }
  LeaveCriticalSection(local_144);
  FUN_0045228a();
  return;
}

