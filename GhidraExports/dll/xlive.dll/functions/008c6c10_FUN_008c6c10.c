// FUN_008c6c10 at 008c6c10

undefined4 __thiscall FUN_008c6c10(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  memset(param_2,0,0xf0);
  local_c = 4;
  piVar1 = param_2;
  param_2 = (int *)(param_1 + 8);
  do {
    piVar2 = piVar1;
    iVar3 = *param_2;
    if (iVar3 == 0) {
LAB_008c6ca9:
      *piVar2 = 0;
    }
    else if (*(int *)(iVar3 + 0x14) == 1) {
      *piVar2 = 1;
      FUN_008c9175(piVar2 + 2);
      piVar2[2] = *(int *)(iVar3 + 0x10);
      piVar2[4] = *(int *)(iVar3 + 0x1e8);
      piVar2[5] = *(int *)(iVar3 + 0x1ec);
      FID_conflict__StringCchCopyA_12(piVar2 + 6,0x10,iVar3 + 0x1f0);
    }
    else {
      if (*(int *)(iVar3 + 0x14) != 2) goto LAB_008c6ca9;
      *piVar2 = 2;
    }
    param_2 = param_2 + 1;
    local_c = local_c + -1;
    piVar1 = piVar2 + 0xc;
    if (local_c == 0) {
      if (*piVar2 != 0) {
        piVar2 = piVar2 + 0xc;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        *piVar2 = 3;
        iVar3 = FUN_008e75e7();
        piVar2[2] = (uint)(iVar3 == 0);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
      return 0;
    }
  } while( true );
}

