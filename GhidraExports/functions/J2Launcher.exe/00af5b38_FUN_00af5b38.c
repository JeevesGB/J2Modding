// FUN_00af5b38 at 00af5b38

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00af5b38(undefined4 param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 local_404 [1020];
  undefined4 uStack_8;
  
  uStack_8 = 0xaf5b45;
  FUN_00614746(local_404,0x400);
  _memset(param_3,0,0x14e1);
  if (param_2 == 0) {
    iVar1 = FUN_00af531c(param_1,0,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    ppuVar3 = &PTR_DAT_0041c728;
  }
  else {
    iVar1 = FUN_00af57ff(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    ppuVar3 = &PTR_DAT_0041c738;
  }
  uVar2 = FUN_00af449d(ppuVar3);
  FUN_00af6714(local_404,uVar2);
  FUN_00af6714(local_404,(int)param_3 + 0x381);
  FUN_00af476b(local_404,(int)param_3 + 0x8dd);
  return 1;
}

