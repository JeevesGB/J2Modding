// FUN_0069b460 at 0069b460

uint FUN_0069b460(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_2c;
  
  uVar1 = FUN_0069b6f0();
  if (uVar1 == 0) {
    uVar2 = FUN_0069b790(4);
    if (uVar2 == 1) {
      *param_2 = local_2c;
      uVar1 = FUN_0069b6b0();
    }
    else {
      FUN_0069b6b0();
      uVar1 = 0xfffffffb;
      if (uVar2 != 0) {
        return uVar2;
      }
    }
  }
  return uVar1;
}

