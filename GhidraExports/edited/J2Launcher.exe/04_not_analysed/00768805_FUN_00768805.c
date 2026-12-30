// FUN_00768805 at 00768805

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00768805(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0x768810;
  local_10 = param_2;
  iVar1 = FUN_0076601a(*(undefined4 *)(param_1 + 4),local_14);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00765e8b(*(undefined4 *)(param_1 + 4),iVar1);
  }
  return uVar2;
}

