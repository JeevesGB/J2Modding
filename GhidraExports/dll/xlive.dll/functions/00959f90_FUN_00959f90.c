// FUN_00959f90 at 00959f90

undefined4 __thiscall FUN_00959f90(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    uVar2 = 0x80004005;
  }
  else if (*(int *)(param_1 + 0x2c) == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = 0;
    uVar2 = FUN_00959e88(&local_8);
    uVar1 = *(uint *)(param_1 + 0xf0);
    if ((uVar1 & 0x8000) != 0) {
      *(uint *)(param_1 + 0xf0) = uVar1 & 0xffff7fff;
      uVar2 = FUN_0092bcef(param_2,local_8);
    }
    if (local_8 != 0) {
      uVar2 = FUN_0092940c(param_2,*(undefined4 *)(param_1 + 0xf4),local_8);
    }
  }
  return uVar2;
}

