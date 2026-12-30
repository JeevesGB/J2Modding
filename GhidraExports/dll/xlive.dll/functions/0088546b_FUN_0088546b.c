// FUN_0088546b at 0088546b

uint __fastcall FUN_0088546b(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
  uVar2 = FUN_0093accb(uVar1,*(undefined1 *)(DAT_00a7900c + 0x6b8));
  if (-1 < (int)uVar2) {
    uVar2 = FUN_00539b9d(*(undefined1 *)(DAT_00a7900c + 0x6b8));
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
  }
  return uVar2;
}

