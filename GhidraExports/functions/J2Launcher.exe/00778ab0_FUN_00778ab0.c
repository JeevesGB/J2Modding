// FUN_00778ab0 at 00778ab0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __thiscall
FUN_00778ab0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  local_8 = -1;
  iVar1 = FUN_00778a2f(param_2,param_3,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_00778a16();
    if (iVar2 < 0) {
      FUN_007789ac(iVar1);
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = param_5;
      *(undefined4 *)(iVar1 + 0x14) = param_6;
      *(undefined4 *)(iVar1 + 0x18) = param_7;
      local_8 = FUN_00765e2c(*(undefined4 *)(param_1 + 4));
      if (local_8 < 1) {
        local_8 = local_8 + -1;
      }
    }
  }
  return local_8;
}

