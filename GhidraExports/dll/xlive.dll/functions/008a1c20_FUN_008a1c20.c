// FUN_008a1c20 at 008a1c20

void __fastcall FUN_008a1c20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0044a898;
  iVar2 = 0x22;
  puVar1 = param_1 + 0x19;
  do {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x22] = &PTR_FUN_0044a84c;
  FUN_008a6bbb();
  param_1[0xb] = &PTR_FUN_0044a838;
  FUN_008a6bbb();
  return;
}

