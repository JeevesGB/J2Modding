// FUN_0046da19 at 0046da19

void __fastcall FUN_0046da19(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0046d942();
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x11) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

