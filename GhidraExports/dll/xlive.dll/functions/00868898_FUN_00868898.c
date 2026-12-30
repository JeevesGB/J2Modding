// FUN_00868898 at 00868898

void __fastcall FUN_00868898(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  iVar1 = *(int *)(param_1 + 8);
  puVar2 = *(undefined1 **)(param_1 + 0x18 + *(int *)(param_1 + 0x14) * 4);
  *(undefined1 **)(param_1 + 8) = puVar2;
  for (iVar1 = iVar1 - (int)puVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

