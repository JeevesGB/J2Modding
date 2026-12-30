// FUN_0096f814 at 0096f814

void __fastcall FUN_0096f814(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)(param_1 + 0x630);
  FUN_008edf2b(2,puVar2);
  FUN_0096ee06(puVar2,param_1 + 0x81c);
  iVar1 = 0x1ec;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

