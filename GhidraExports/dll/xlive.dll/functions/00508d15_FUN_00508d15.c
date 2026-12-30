// FUN_00508d15 at 00508d15

void __fastcall FUN_00508d15(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_00a6f000 != 0) {
    iVar3 = *(int *)(DAT_00a6f000 + 0x28);
    iVar4 = *(int *)(param_1 + 0x28);
    EnterCriticalSection((LPCRITICAL_SECTION)(DAT_00a6f000 + 0x10));
    while ((iVar3 != 0 && (iVar4 != 0))) {
      uVar2 = *(uint *)(iVar3 + 4) >> 0x19 & 0x3f;
      uVar1 = *(uint *)(iVar4 + 4) >> 0x19 & 0x3f;
      if (uVar2 == uVar1) {
        if (*(uint *)(iVar3 + 4) <= *(uint *)(iVar3 + 8)) {
          FUN_005087f4(iVar3);
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 4) + -1;
        }
        iVar3 = *(int *)(iVar3 + 0x24);
LAB_00508d65:
        iVar4 = *(int *)(iVar4 + 0x24);
      }
      else {
        if (uVar1 <= uVar2) goto LAB_00508d65;
        iVar3 = *(int *)(iVar3 + 0x24);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_00a6f000 + 0x10));
  }
  return;
}

