// FUN_008727ae at 008727ae

void __fastcall FUN_008727ae(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00872309();
  piVar1 = (int *)(param_1 + 0x18);
  *piVar1 = iVar2;
  *(undefined1 *)(iVar2 + 0x15) = 1;
  *(int *)(*piVar1 + 4) = *piVar1;
  *(int *)*piVar1 = *piVar1;
  *(int *)(*piVar1 + 8) = *piVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

