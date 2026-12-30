// FUN_004f1f47 at 004f1f47

int FUN_004f1f47(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    piVar1 = param_1;
    while (iVar2 != 0) {
      piVar1 = piVar1 + 5;
      iVar2 = *piVar1;
    }
    iVar2 = ((int)piVar1 - (int)param_1) / 0x14;
  }
  return iVar2;
}

