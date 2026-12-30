// FUN_00885aec at 00885aec

void __thiscall FUN_00885aec(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0xf8);
  if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) || ((iVar2 == 5 || (iVar2 == 4)))) {
    *(undefined4 *)(param_1 + 0xf8) = 0;
    iVar2 = FUN_0093accb(*(undefined4 *)(param_1 + 0x28),*(undefined1 *)(DAT_00a7900c + 0x6b8));
    if (-1 < iVar2) {
      iVar2 = FUN_00885160(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x110));
      if (-1 < iVar2) {
        FUN_0094f14d(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x110),
                     *(undefined4 *)(param_1 + 0x114));
      }
    }
  }
  else {
    if (iVar2 == 6) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
      uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
      uVar3 = *(undefined4 *)(param_1 + 0x28);
    }
    else {
      if (iVar2 != 7) {
        *param_3 = 0;
        return;
      }
      *(undefined4 *)(param_1 + 0xf8) = 0;
      uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
      uVar3 = *(undefined4 *)(param_1 + 0x24);
    }
    FUN_0093accb(uVar3,uVar1);
  }
  *param_3 = 1;
  return;
}

