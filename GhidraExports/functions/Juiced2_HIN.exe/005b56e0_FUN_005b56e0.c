// FUN_005b56e0 at 005b56e0

void __fastcall FUN_005b56e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar3 + 0x18);
  if (iVar4 != *(int *)(iVar3 + 0x1c)) {
    do {
      iVar1 = *(int *)(iVar4 + 4);
      for (piVar2 = *(int **)(iVar1 + 0x118); piVar2 != *(int **)(iVar1 + 0x11c);
          piVar2 = piVar2 + 1) {
        if (*piVar2 == iVar3) {
          FUN_005cdff0(iVar1 + 0x118,piVar2 + 1,iVar1 + 0x118);
          break;
        }
      }
      iVar3 = *(int *)(param_1 + 0x10);
      iVar4 = iVar4 + 8;
    } while (iVar4 != *(int *)(iVar3 + 0x1c));
  }
  FUN_005cc9b0((int *)(*(int *)(param_1 + 0x10) + 0x18));
  return;
}

