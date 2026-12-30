// FUN_008c4b21 at 008c4b21

int __fastcall FUN_008c4b21(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_008c4aba();
  if (-1 < iVar1) {
    iVar1 = FUN_008bd252(2);
    if (iVar1 == 0) {
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
      if (-1 < iVar1) {
        (**(code **)(*DAT_00a7b3a0 + 4))(2);
      }
    }
    else {
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
    }
  }
  return iVar1;
}

