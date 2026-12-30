// FUN_004f1989 at 004f1989

int __thiscall FUN_004f1989(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x40) + iVar1 * 0x28;
  if ((param_2 < (uint)(*(int *)(iVar3 + -0x20) + *(int *)(iVar3 + -0x1c))) && (iVar1 != 0)) {
    puVar2 = (uint *)(iVar1 * 0x28 + -0x1c + *(int *)(param_1 + 0x40));
    do {
      if (*puVar2 <= param_2) {
        iVar1 = *(int *)(param_1 + 0x40) + iVar1 * 0x28;
        return (*(int *)(iVar1 + -0x14) - *(int *)(iVar1 + -0x1c)) + *(int *)(param_1 + 0x18) +
               param_2;
      }
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + -10;
    } while (iVar1 != 0);
  }
  return 0;
}

