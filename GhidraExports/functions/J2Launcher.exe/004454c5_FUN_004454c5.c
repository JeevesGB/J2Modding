// FUN_004454c5 at 004454c5

void __fastcall FUN_004454c5(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_004453d2();
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x21) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

