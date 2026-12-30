// FUN_004f61f2 at 004f61f2

int __fastcall FUN_004f61f2(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = (int *)(param_1 + 0x18);
    do {
      if (*(int *)(*piVar2 + 4) == 1) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 0x20;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

