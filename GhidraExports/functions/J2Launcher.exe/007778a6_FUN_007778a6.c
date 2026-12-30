// FUN_007778a6 at 007778a6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_007778a6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &local_8;
  }
  iVar1 = FUN_0077784a(param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_0077f477(param_1,param_2,param_3,param_4,DAT_00b29290 & 0x2806);
  }
  else {
    uVar3 = *(uint *)(iVar1 + 0xc);
    if ((*(byte *)(iVar1 + 0x10) & 2) == 0) {
      uVar3 = uVar3 & DAT_00b29290;
    }
    iVar1 = FUN_0077f117(param_1,param_2,param_3,param_4,uVar3,*(undefined4 *)(iVar1 + 4),
                         *(undefined4 *)(iVar1 + 8));
  }
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  return uVar2;
}

