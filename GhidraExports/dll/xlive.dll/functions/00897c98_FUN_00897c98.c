// FUN_00897c98 at 00897c98

undefined4 __fastcall FUN_00897c98(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  do {
    if (local_8 != 0) {
      iVar1 = FUN_00543191(local_8);
      *(int *)(param_1 + 0x468) = iVar1;
      if (iVar1 == 0) {
        return 0x8007000e;
      }
    }
    iVar1 = FUN_00548659(0xfffe07d1,*(undefined4 *)(DAT_00a799b4 + 0x58),0,0,3,&DAT_00a6956c,
                         &local_8,*(undefined4 *)(param_1 + 0x468),param_1 + 0x46c);
    if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,100);
    }
  } while (iVar1 == 0x7a);
  return 0;
}

