// FUN_0082a78d at 0082a78d

void __fastcall FUN_0082a78d(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0082a28c();
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}

