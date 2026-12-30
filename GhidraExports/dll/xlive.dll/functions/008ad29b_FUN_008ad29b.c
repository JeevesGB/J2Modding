// FUN_008ad29b at 008ad29b

void __thiscall FUN_008ad29b(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xe0);
  iVar2 = 5;
  do {
    if (puVar1[-0x2c] == param_2) {
      FUN_0093accb(*puVar1,0xff);
    }
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

