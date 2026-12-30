// FUN_008722d2 at 008722d2

void FUN_008722d2(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x15);
  while (cVar1 == '\0') {
    FUN_008722d2(param_1[2]);
    piVar2 = (int *)*param_1;
    FUN_005431b5(param_1);
    param_1 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x15);
  }
  return;
}

