// FUN_0087ec48 at 0087ec48

void __fastcall FUN_0087ec48(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0087ebb5();
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x19) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

