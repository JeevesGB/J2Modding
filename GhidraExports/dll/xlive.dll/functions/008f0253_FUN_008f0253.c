// FUN_008f0253 at 008f0253

void __fastcall FUN_008f0253(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x90);
  while (puVar3 = puVar1, puVar3 != (undefined4 *)(param_1 + 0x90)) {
    puVar1 = (undefined4 *)*puVar3;
    iVar2 = FUN_008eeeda(puVar3);
    if (iVar2 < 0) {
      puVar3[3] = 1;
      FUN_008efcaf(puVar3);
    }
  }
  return;
}

