// FUN_00476913 at 00476913

undefined * FUN_00476913(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *_Format;
  
  if (param_1 == 0) {
    _Format = s_no_table__unknown___d__00c61168;
  }
  else {
    for (iVar2 = 0;
        (iVar1 = *(int *)(param_1 + iVar2 * 8), iVar1 != 0 ||
        (*(int *)(param_1 + 4 + iVar2 * 8) != 0)); iVar2 = iVar2 + 1) {
      if (iVar1 == param_2) {
        return *(undefined **)(param_1 + 4 + iVar2 * 8);
      }
    }
    _Format = s_unknown___d__00c61158;
  }
  _sprintf(&DAT_009e3878,_Format,param_2);
  return &DAT_009e3878;
}

