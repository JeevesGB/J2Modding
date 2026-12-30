// FUN_00880e4e at 00880e4e

undefined4 __fastcall FUN_00880e4e(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar1 = param_1 + 0x54;
  local_c = param_1;
  local_8 = param_1;
  iVar2 = FUN_00977514(iVar1,0x3c7,2,*(undefined4 *)(param_1 + 0x1074),&local_c,&local_8);
  if (((iVar2 != 0) ||
      ((iVar2 = FUN_00977514(iVar1,0x9c6,*(undefined4 *)(param_1 + 0x106c),
                             *(undefined4 *)(param_1 + 0x1068),*(undefined4 *)(param_1 + 0x1070),
                             &local_8), iVar2 != 0 &&
       (iVar2 = FUN_00977640(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                             *(undefined4 *)(DAT_00a7900c + 0x6b4),iVar1,0x9c6,
                             *(undefined4 *)(param_1 + 0x106c),*(undefined4 *)(param_1 + 0x1068),
                             param_1 + 4), iVar2 != 0)))) && (iVar2 != 0x3e5)) {
    return 0;
  }
  return 1;
}

