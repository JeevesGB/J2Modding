// FUN_00991d86 at 00991d86

void __fastcall FUN_00991d86(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x82) == '\0') {
    *(char *)(param_1 + 0x82) = '\x01';
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
    puVar1 = (uint *)(param_1 + 0x84);
    piVar4 = (int *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
    while (piVar4 != (int *)0x0) {
      iVar2 = *piVar4;
      piVar3 = (int *)piVar4[1];
      *piVar3 = iVar2;
      *(int **)(iVar2 + 4) = piVar3;
      FUN_00991289(piVar4);
      piVar4 = (int *)(*puVar1 & -(uint)((uint *)*puVar1 != puVar1));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
    *(undefined4 *)(param_1 + 0x5c) = 0;
    if (*(int *)(param_1 + 0xa4) != -1) {
      FUN_004d4bed(*(int *)(param_1 + 0xa4));
    }
    if (((*(int *)(param_1 + 0x7c) != 4) && ((*(byte *)(param_1 + 0x58) & 0x20) != 0)) &&
       ((*(int *)(param_1 + 8) != 0 || (*(int *)(param_1 + 0xc) != 0)))) {
      FUN_0090b547(1,(int *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 0x7c) = 4;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  return;
}

