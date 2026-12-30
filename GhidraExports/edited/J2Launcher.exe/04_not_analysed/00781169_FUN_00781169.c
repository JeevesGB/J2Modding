// FUN_00781169 at 00781169

undefined4 FUN_00781169(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((((*param_2 == 0) ||
       (((iVar1 = FUN_0076ad79(param_3,s___scrlUrl__00c86790,param_4,&DAT_00c600fd), iVar1 != 0 &&
         (iVar1 = FUN_00784992(param_3,*param_2), iVar1 != 0)) &&
        (iVar1 = FUN_00761deb(param_3,&DAT_00c66cb8,1), iVar1 != 0)))) &&
      ((param_2[1] == 0 ||
       (((iVar1 = FUN_0076ad79(param_3,s___scrlNum__00c86784,param_4,&DAT_00c600fd), iVar1 != 0 &&
         (iVar1 = FUN_00784868(param_3,param_2[1]), iVar1 != 0)) &&
        (iVar1 = FUN_00761deb(param_3,&DAT_00c66cb8,1), iVar1 != 0)))))) &&
     ((param_2[2] == 0 ||
      (((iVar1 = FUN_0076ad79(param_3,s___scrlTime__00c86774,param_4,&DAT_00c600fd), iVar1 != 0 &&
        (iVar1 = FUN_00784a19(param_3,param_2[2]), iVar1 != 0)) &&
       (iVar1 = FUN_00761deb(param_3,&DAT_00c66cb8,1), iVar1 != 0)))))) {
    return 1;
  }
  return 0;
}

