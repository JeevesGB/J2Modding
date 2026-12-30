// FUN_00b328f4 at 00b328f4

int FUN_00b328f4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = FUN_00b327a4(param_1);
  if (local_8 == 0) {
    iVar1 = FUN_00b33560(param_1);
    if (iVar1 == 1) {
      uVar2 = FUN_00b336b0(0x100117d4,0);
      iVar1 = FUN_00b33686(uVar2);
      if (iVar1 != 0) {
        local_8 = 1;
      }
      FUN_00b336c1();
    }
  }
  return local_8;
}

