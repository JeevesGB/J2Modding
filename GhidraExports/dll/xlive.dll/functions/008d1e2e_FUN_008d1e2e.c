// FUN_008d1e2e at 008d1e2e

undefined4 FUN_008d1e2e(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if (param_1 == 0x80000003) {
    uVar1 = FUN_0094b454();
  }
  else {
    uVar2 = 0x80000004;
    if (((param_1 == 0x80000004) || (uVar2 = 0x80000005, param_1 == 0x80000005)) ||
       (((param_1 < 0x8000000b || (0x8000000c < param_1)) &&
        (uVar2 = param_1, PTR_DAT_00a69894 != (undefined *)0x0)))) {
      uVar1 = FUN_009a4ad4(uVar2,param_2,param_3);
    }
  }
  return uVar1;
}

