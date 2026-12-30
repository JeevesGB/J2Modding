// FUN_007f805e at 007f805e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007f805e(undefined4 param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 local_404 [1020];
  undefined4 uStack_8;
  
  uStack_8 = 0x7f806b;
  (*DAT_00cc75ce)(local_404,0x400);
  _memset(param_3,0,0x14e1);
  if (param_2 == 0) {
    iVar1 = FUN_007f782f(param_1,0,param_3);
    if (iVar1 == 0) {
      return 0;
    }
    puVar3 = &DAT_00c9027c;
  }
  else {
    iVar1 = FUN_007f7d25(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    puVar3 = &DAT_00c9028c;
  }
  uVar2 = FUN_004df92b(puVar3);
  FUN_005d8630(local_404,uVar2);
  FUN_005d8630(local_404,(int)param_3 + 0x381);
  FUN_007f6c7e(local_404,(int)param_3 + 0x8dd);
  return 1;
}

