// FUN_009b17a1 at 009b17a1

void __thiscall FUN_009b17a1(int param_1,int param_2)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  if ((*(byte *)(param_1 + 0x150) & 2) == 0) {
    piVar1 = (int *)(param_2 + 0x58);
    *piVar1 = param_1 + 0x3c;
    *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(param_1 + 0x40);
    **(undefined4 **)(param_1 + 0x40) = piVar1;
    *(int **)(param_1 + 0x40) = piVar1;
  }
  else {
    FUN_009b4247();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  return;
}

