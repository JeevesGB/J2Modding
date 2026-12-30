// FUN_00975c91 at 00975c91

long __thiscall FUN_00975c91(int *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int *local_8;
  
  local_8 = param_1;
  FUN_00975c7a();
  lVar1 = StringCchLengthA(param_2,0x7fffffff,(uint *)&local_8);
  if (-1 < lVar1) {
    iVar3 = (int)local_8 + 1;
    iVar2 = FUN_00543191(iVar3);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      lVar1 = FID_conflict__StringCchCopyA_12(iVar2,iVar3,param_2);
      if ((lVar1 < 0) && (*param_1 != 0)) {
        FUN_005431b5(*param_1);
        *param_1 = 0;
      }
    }
  }
  return lVar1;
}

