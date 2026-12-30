// FUN_008a984b at 008a984b

int __thiscall FUN_008a984b(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_008a97b1(param_2);
  if (iVar2 != 0) {
    bVar1 = 0;
    if (*(byte *)(iVar2 + 0x5d) != 0) {
      do {
        piVar3 = (int *)((uint)bVar1 * 0x13 + *(int *)(iVar2 + 0x5e));
        if (*piVar3 == *(int *)(param_1 + 8)) {
          return *(int *)((int)piVar3 + 9) + *(int *)((int)piVar3 + 5);
        }
        bVar1 = bVar1 + 1;
      } while (bVar1 < *(byte *)(iVar2 + 0x5d));
    }
  }
  return 0;
}

