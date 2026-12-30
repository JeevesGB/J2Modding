// FUN_007818ad at 007818ad

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007818ad(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar1 = param_2;
  iVar2 = FUN_0077088d(*param_2);
  FUN_0076ad79(param_3,s___sVersion___ld__0x_lX__00c869c4,param_4,&DAT_00c600fd,iVar2 + 1,iVar2);
  puVar3 = param_2 + 1;
  param_2 = (undefined4 *)0x0;
  iVar2 = FUN_00765e7c(*puVar3);
  if (0 < iVar2) {
    do {
      puVar3 = (undefined4 *)FUN_00765e8b(puVar1[1],param_2);
      uVar4 = FUN_00777aa2(0,*puVar3);
      FUN_0076ad79(param_3,s___sZone___s__User__00c869ac,param_4,&DAT_00c600fd,uVar4);
      FUN_0076374b(uVar4);
      FUN_00784992(param_3,puVar3[1]);
      param_2 = (undefined4 *)((int)param_2 + 1);
      iVar2 = FUN_00765e7c(puVar1[1]);
    } while ((int)param_2 < iVar2);
  }
  return 1;
}

