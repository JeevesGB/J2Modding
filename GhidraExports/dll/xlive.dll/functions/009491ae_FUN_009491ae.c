// FUN_009491ae at 009491ae

int FUN_009491ae(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_00ab8148;
  iVar3 = 0;
  if (0 < DAT_00ab8148) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00948e72(*(undefined4 *)(DAT_00ab8144 + iVar4),param_2);
      if (iVar1 == 0) {
        return 0;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xa8;
    } while (iVar3 < iVar2);
  }
  iVar2 = FUN_00948e72(param_1,param_2);
  if (iVar2 != 0) {
    FUN_00948cef(0);
  }
  return iVar2;
}

