// FUN_007721e4 at 007721e4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007721e4(undefined4 param_1,int param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_204 [508];
  undefined4 uStack_8;
  
  uStack_8 = 0x7721f1;
  if ((param_3 == (undefined1 *)0x0) && (DAT_00a2f7b8 != '\0')) {
    param_3 = &DAT_00a2f7b8;
  }
  uVar1 = FUN_00778edc();
  iVar2 = param_2;
  if (0x1ff < param_2) {
    iVar2 = 0x1ff;
  }
  FUN_00778b1b(uVar1,param_3,0,param_1,0,iVar2);
  if (param_4 != 0) {
    if (0x1ff < param_2) {
      param_2 = 0x1ff;
    }
    FUN_00778b43(uVar1,param_3,0,local_204,0,param_2,param_1);
  }
  uVar3 = FUN_00778bb2(uVar1);
  FUN_007789e9(uVar1);
  FUN_0076b8c7(local_204,0x200);
  return uVar3;
}

