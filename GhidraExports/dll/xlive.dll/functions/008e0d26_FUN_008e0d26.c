// FUN_008e0d26 at 008e0d26

void __fastcall FUN_008e0d26(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_008db9c9();
  puVar2 = (undefined4 *)(param_1 + 0x15248);
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar3 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    puVar1 = puVar1 + 0x1524;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_008db9d3();
  FUN_008e0201();
  return;
}

