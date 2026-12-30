// FUN_0098d7fb at 0098d7fb

void __thiscall FUN_0098d7fb(int param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined1 *)(param_1 + 0xac) = 0;
  *(undefined1 *)(param_1 + 0xad) = 0;
  FUN_0099edf4();
  memset((void *)(param_1 + 0x140),0,0xc0);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x74));
  puVar1 = (uint *)(param_1 + 0x6c);
  piVar5 = (int *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  while (piVar5 != (int *)0x0) {
    iVar2 = *piVar5;
    piVar3 = (int *)piVar5[1];
    *piVar3 = iVar2;
    *(int **)(iVar2 + 4) = piVar3;
    FUN_005431b5(piVar5);
    piVar5 = (int *)(*puVar1 & -(uint)((uint *)*puVar1 != puVar1));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x74));
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x94));
  if (param_2 == '\0') {
    puVar1 = (uint *)(param_1 + 0x8c);
    puVar6 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
    while (puVar6 != (undefined4 *)0x0) {
      puVar4 = (uint *)*puVar6;
      FUN_00991153();
      puVar6 = (undefined4 *)(-(uint)(puVar4 != puVar1) & (uint)puVar4);
    }
  }
  FUN_0098d1fc();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x94));
  return;
}

