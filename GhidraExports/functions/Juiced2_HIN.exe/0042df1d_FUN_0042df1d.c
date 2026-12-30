// FUN_0042df1d at 0042df1d

void __fastcall FUN_0042df1d(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar2 = (undefined4 *)(param_1 + 100);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c);
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005b64f0();
  }
  return;
}

