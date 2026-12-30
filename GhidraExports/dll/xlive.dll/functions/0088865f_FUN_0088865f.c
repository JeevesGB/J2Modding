// FUN_0088865f at 0088865f

bool __fastcall FUN_0088865f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(uint *)(DAT_00a7900c + 0x5c) & 0xc00) == 0) {
    uVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
    FUN_0093accb(uVar1,*(undefined1 *)(DAT_00a7900c + 0x6b8));
    iVar2 = FUN_00539b9d(*(undefined1 *)(DAT_00a7900c + 0x6b8));
    FUN_0087d02c(1);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0x2c),0);
    return iVar2 == 0;
  }
  FUN_0087987a(0);
  return true;
}

