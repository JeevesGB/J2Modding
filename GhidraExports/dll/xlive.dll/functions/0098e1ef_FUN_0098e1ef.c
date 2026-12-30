// FUN_0098e1ef at 0098e1ef

undefined4 __fastcall FUN_0098e1ef(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = FUN_0098befa();
    if (iVar1 != 0) {
      uVar2 = FUN_0099eff3(*(undefined4 *)(iVar1 + 0x100),*(undefined4 *)(iVar1 + 0x108),
                           *(undefined4 *)(iVar1 + 0x104),*(undefined4 *)(iVar1 + 0x10c),
                           iVar1 + 0x110,iVar1 + 0x58);
    }
    FUN_0098e17c(iVar1);
    FUN_0098d8d9(iVar1);
    FUN_0098c816();
    if (iVar1 != 0) {
      FUN_0099aa63();
    }
  }
  return uVar2;
}

