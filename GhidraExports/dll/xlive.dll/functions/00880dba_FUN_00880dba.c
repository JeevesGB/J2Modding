// FUN_00880dba at 00880dba

undefined4 __fastcall FUN_00880dba(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar1 = param_1 + 0x54;
  local_c = param_1;
  local_8 = param_1;
  iVar2 = FUN_00977514(iVar1,0x4c3,4,*(undefined4 *)(param_1 + 0x1060),&local_c,&local_8);
  if ((((iVar2 != 0) ||
       (iVar2 = FUN_00977514(iVar1,0x3c2,2,*(undefined4 *)(param_1 + 0x1064),&local_c,&local_8),
       iVar2 != 0)) ||
      (iVar2 = FUN_00977640(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                            *(undefined4 *)(DAT_00a7900c + 0x6b4),iVar1,0x9c1,
                            *(undefined4 *)(param_1 + 0x105c),*(undefined4 *)(param_1 + 0x1058),
                            param_1 + 4), iVar2 != 0)) && (iVar2 != 0x3e5)) {
    return 0;
  }
  return 1;
}

