// FUN_00879162 at 00879162

int __thiscall FUN_00879162(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0xc) != (int *)(param_1 + 0xc)) {
    iVar1 = FUN_00879023();
    do {
      if (*(int *)(iVar1 + 0xc) == param_2) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 0x1c) == param_2) {
        return iVar1;
      }
      iVar1 = FUN_0087905b(iVar1);
    } while (iVar1 != 0);
  }
  return 0;
}

