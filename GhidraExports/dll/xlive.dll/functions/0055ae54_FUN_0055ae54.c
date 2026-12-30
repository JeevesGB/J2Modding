// FUN_0055ae54 at 0055ae54

long FUN_0055ae54(char *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  uint local_8;
  
  lVar1 = StringCchLengthA(param_1,0x7fffffff,&local_8);
  if (-1 < lVar1) {
    iVar2 = FUN_00543191(local_8 + 1);
    *param_2 = iVar2;
    if (iVar2 == 0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      lVar1 = FID_conflict__StringCchCopyA_12(iVar2,local_8 + 1,param_1);
      if ((lVar1 < 0) && (*param_2 != 0)) {
        FUN_005431b5(*param_2);
        *param_2 = 0;
      }
    }
  }
  return lVar1;
}

