// FUN_008ad1f7 at 008ad1f7

void __fastcall FUN_008ad1f7(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xe0);
  iVar2 = 5;
  do {
    puVar1[-0x2c] = 0;
    FUN_00942c3e(*puVar1,0);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

