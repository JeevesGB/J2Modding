// FUN_00912f84 at 00912f84

void __fastcall FUN_00912f84(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00912dff();
  puVar3 = (undefined4 *)(iVar1 + 0x20);
  puVar4 = (undefined4 *)(param_1 + 0x1c);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

