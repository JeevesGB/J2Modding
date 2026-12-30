// FUN_00836faf at 00836faf

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00836faf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined1 *local_10 [2];
  undefined4 uStack_8;
  
  uStack_8 = 0x836fba;
  local_1c = param_2;
  local_10[0] = local_20;
  iVar1 = FUN_0076601a(param_1,local_10);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = FUN_00765e8b(param_1,iVar1);
  return uVar2;
}

