// FUN_007696f2 at 007696f2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007696f2(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_28 [20];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar5 = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  iVar3 = FUN_0076909c(param_5,&local_10,&local_8,&local_c,&local_14);
  while( true ) {
    uVar1 = local_10;
    if (iVar3 == 0) {
      uVar4 = FUN_00762e09();
      if ((uVar4 & 0xfff) == 0x6c) {
        FUN_007627f2(2,s_Expecting__00c80018,param_4);
      }
      return 0;
    }
    iVar3 = FUN_00768d22(local_10,param_4);
    if (iVar3 != 0) break;
    FUN_0076374b(uVar1);
    FUN_0076374b(local_8);
    FUN_0076374b(local_c);
    iVar3 = FUN_0076909c(param_5,&local_10,&local_8,&local_c,&local_14);
  }
  iVar3 = FUN_007695a0(local_8,local_28);
  uVar2 = local_c;
  if ((iVar3 != 0) && (iVar3 = FUN_00768ec4(local_28,local_c,&local_14,param_6,param_7), iVar3 != 0)
     ) {
    *param_1 = uVar2;
    *param_2 = local_14;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uVar1;
    }
    iVar5 = 1;
    if (param_3 != (undefined4 *)0x0) goto LAB_007697e8;
  }
  FUN_0076374b(uVar1);
LAB_007697e8:
  FUN_0076374b(local_8);
  if (iVar5 != 0) {
    return iVar5;
  }
  FUN_0076374b(uVar2);
  return 0;
}

