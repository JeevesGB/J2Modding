// FUN_0088ba5c at 0088ba5c

void __fastcall FUN_0088ba5c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0x22;
  puVar1 = (undefined1 *)(param_1 + 0x68);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x10) = 0;
  }
  FUN_0087e109(*(undefined1 *)(DAT_00a7900c + 0x6b8));
  return;
}

