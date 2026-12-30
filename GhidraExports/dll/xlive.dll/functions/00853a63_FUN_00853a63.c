// FUN_00853a63 at 00853a63

int __fastcall FUN_00853a63(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x314) == 2) {
    return -0x7fafffb0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0xb4) + 8))();
  if (-1 < iVar2) {
    FUN_00845b29(param_1 + 0xd8);
    cVar1 = *(char *)(param_1 + 0xf8);
    *(undefined1 *)(param_1 + 0xf8) = 0;
    FUN_00845b6b();
    if ((cVar1 != '\0') && (iVar2 = FUN_00852c24(), iVar2 < 0)) {
      return iVar2;
    }
    iVar2 = 0;
  }
  return iVar2;
}

