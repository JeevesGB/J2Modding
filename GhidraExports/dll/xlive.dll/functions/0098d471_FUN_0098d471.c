// FUN_0098d471 at 0098d471

void __thiscall FUN_0098d471(int param_1,int param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x74);
  EnterCriticalSection(lpCriticalSection);
  puVar1 = (uint *)(param_1 + 0x6c);
  piVar4 = (int *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  if (piVar4 != (int *)0x0) {
    do {
      if (piVar4[2] == param_2) break;
      piVar4 = (int *)((uint)*piVar4 & -(uint)((uint *)*piVar4 != puVar1));
    } while (piVar4 != (int *)0x0);
    if (piVar4 != (int *)0x0) {
      iVar2 = *piVar4;
      piVar3 = (int *)piVar4[1];
      *piVar3 = iVar2;
      *(int **)(iVar2 + 4) = piVar3;
      FUN_005431b5(piVar4);
      LeaveCriticalSection(lpCriticalSection);
      if (((*(byte *)(param_2 + 0x58) & 2) != 0) && (*(char *)(param_1 + 0x14) == '\0')) {
        FUN_009781db(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,0);
        FUN_00979af5(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,0x112);
      }
      goto LAB_0098d51c;
    }
  }
  LeaveCriticalSection(lpCriticalSection);
LAB_0098d51c:
  FUN_0045228a();
  return;
}

