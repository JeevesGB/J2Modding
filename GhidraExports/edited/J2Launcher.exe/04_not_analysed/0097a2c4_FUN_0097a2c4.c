// FUN_0097a2c4 at 0097a2c4

void __fastcall FUN_0097a2c4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0097a283();
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x31) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

