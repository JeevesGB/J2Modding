// FUN_004ddaee at 004ddaee

void __thiscall
FUN_004ddaee(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18[0] = param_2;
  local_18[1] = param_3;
  local_18[2] = param_4;
  local_18[3] = param_5;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  iVar2 = 0;
  if (0 < (int)param_1[2]) {
    puVar3 = (undefined4 *)*param_1;
    do {
      iVar1 = 4;
      bVar6 = true;
      piVar4 = (int *)*puVar3;
      piVar5 = local_18;
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar6 = *piVar4 == *piVar5;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        if (param_6 != (int *)0x0) {
          *param_6 = iVar2;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < (int)param_1[2]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  FUN_0045228a();
  return;
}

