// FUN_0069b4f0 at 0069b4f0

uint FUN_0069b4f0(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_28;
  
  uVar1 = FUN_0069bb90();
  if (uVar1 == 0) {
    uVar2 = FUN_0069bdb0();
    if (uVar2 == 1) {
      *param_2 = local_28;
      uVar1 = FUN_0069bf70();
    }
    else {
      FUN_0069bf70();
      uVar1 = 0xfffffffb;
      if (uVar2 != 0) {
        return uVar2;
      }
    }
  }
  return uVar1;
}

