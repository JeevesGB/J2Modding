// FUN_008bd790 at 008bd790

void __fastcall FUN_008bd790(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0x160;
  puVar1 = (undefined1 *)(param_1 + 0xb8);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

