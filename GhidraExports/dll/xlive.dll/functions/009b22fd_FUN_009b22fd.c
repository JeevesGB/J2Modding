// FUN_009b22fd at 009b22fd

void __thiscall FUN_009b22fd(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  if ((*(byte *)(param_1 + 0x150) & 4) == 0) {
    piVar2 = (int *)(param_2 + 0x60);
    *piVar2 = param_1 + 0xe4;
    *(undefined4 *)(param_2 + 100) = *(undefined4 *)(param_1 + 0xe8);
    **(undefined4 **)(param_1 + 0xe8) = piVar2;
    *(int **)(param_1 + 0xe8) = piVar2;
    if (*(int *)(param_1 + 0x114) == 0) {
      FUN_009b1edb();
    }
  }
  else {
    uVar1 = FUN_009b5b39();
    *(undefined4 *)(param_1 + 0x114) = uVar1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  return;
}

