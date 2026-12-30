// FUN_008d28c8 at 008d28c8

int __thiscall FUN_008d28c8(byte *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_2;
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
    if ((*param_1 & 8) == 0) {
      iVar2 = -0x7feae7fe;
    }
    else {
      iVar2 = FUN_0097038b(&param_2);
      if (-1 < iVar2) {
        *piVar1 = (int)param_2;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  }
  return iVar2;
}

