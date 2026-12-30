// FUN_008eb405 at 008eb405

void __fastcall FUN_008eb405(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x34);
  if (*piVar2 == 0x3e5) {
    FUN_005383e9(piVar2,1);
  }
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  return;
}

