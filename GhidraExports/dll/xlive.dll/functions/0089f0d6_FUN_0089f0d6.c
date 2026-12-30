// FUN_0089f0d6 at 0089f0d6

undefined4 __thiscall FUN_0089f0d6(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 local_8;
  
  uVar1 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
  iVar2 = FUN_0093c158(uVar1,param_2,0,&local_8);
  if (-1 < iVar2) {
    FUN_0090f5b7(0x29);
    FUN_009455de(local_8,extraout_ECX);
    iVar2 = FUN_00938c90(*(undefined4 *)(DAT_00a79abc + 0x18),local_8);
    if ((-1 < iVar2) &&
       (((iVar2 = FUN_0089f00a(*(undefined4 *)(param_1 + 4),local_8), iVar2 == 0 ||
         (iVar2 = FUN_00945542(iVar2), -1 < iVar2)) &&
        (iVar2 = FUN_0093c616(*(undefined4 *)(param_1 + 4),local_8,
                              *(undefined4 *)(DAT_00a79abc + 0x58)), -1 < iVar2)))) {
      return 0;
    }
  }
  return 0x80004005;
}

