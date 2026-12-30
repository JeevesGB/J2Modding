// FUN_00845831 at 00845831

bool __thiscall FUN_00845831(int param_1,undefined4 param_2,short param_3)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0xc) != 3) && (*(char *)(param_1 + 0x25c) == '\0')) {
    if ((param_3 == 0) || (param_3 == *(short *)(param_1 + 0x248))) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x380) + 8))(param_2);
      return cVar1 != '\0';
    }
  }
  return false;
}

