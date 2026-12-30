// FUN_00785244 at 00785244

undefined4 FUN_00785244(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = (*param_1)(param_2,&DAT_00c6653c,1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return 1;
}

