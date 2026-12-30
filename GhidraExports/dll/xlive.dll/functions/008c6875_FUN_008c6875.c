// FUN_008c6875 at 008c6875

int __fastcall FUN_008c6875(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    uVar3 = 0;
    piVar1 = (int *)(param_1 + 8);
    do {
      if (((*piVar1 != 0) && (iVar2 = *(int *)(*piVar1 + 0x14), iVar2 != 2)) && (iVar2 != 3)) {
        return *(int *)(param_1 + 8 + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar3 < 4);
    iVar2 = 0;
  }
  return iVar2;
}

