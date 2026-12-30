// FUN_0087dfbf at 0087dfbf

undefined4 __thiscall FUN_0087dfbf(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = DAT_00a7900c;
  if ((*param_2 == 1) && (param_2[2] != 0)) {
    FUN_0087db28(0x5802,DAT_00a7900c + 0x168);
    FUN_0087db28(0x5803,iVar1 + 0x19c);
    *(undefined1 *)(param_1 + 0x52e2) = 1;
    if (*(char *)(param_1 + 0x38) != '\0') {
      FUN_0087d02c(0);
    }
  }
  else if ((*param_2 == 0) && (param_2[1] != 0)) {
    *(undefined1 *)(param_1 + 0x52e2) = 0;
  }
  return 0;
}

