// FUN_0091a67f at 0091a67f

void __thiscall FUN_0091a67f(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xcc) == 0) {
    *(int *)(param_1 + 0xcc) = param_2;
  }
  piVar1 = (int *)(param_1 + 0xd0);
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x4c) = param_2;
    *(int *)(param_2 + 0x50) = *piVar1;
  }
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *piVar1 = param_2;
  return;
}

