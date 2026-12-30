// FUN_00475804 at 00475804

void __fastcall FUN_00475804(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = 0x2e;
  puVar1 = (undefined4 *)(param_1 + 0x14);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 1;
  puVar1 = (undefined4 *)(param_1 + 0x18c);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}

