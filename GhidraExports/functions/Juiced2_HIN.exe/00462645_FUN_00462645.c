// FUN_00462645 at 00462645

void __fastcall FUN_00462645(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x88);
  iVar1 = 0x1f;
  do {
    puVar2[-0x1f] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

