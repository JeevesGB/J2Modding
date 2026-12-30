// FUN_0089c06e at 0089c06e

void __fastcall FUN_0089c06e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  iVar1 = FUN_00898dc7();
  if (iVar1 == 2) {
    uVar3 = *(undefined1 *)(DAT_00a79abc + 0x58);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
  }
  else if (iVar1 == 3) {
    uVar3 = *(undefined1 *)(DAT_00a79abc + 0x58);
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    if (iVar1 != 5) {
      return;
    }
    uVar3 = *(undefined1 *)(DAT_00a79abc + 0x58);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
  }
  FUN_0093accb(uVar2,uVar3);
  return;
}

