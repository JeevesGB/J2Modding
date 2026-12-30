// FUN_0093b83b at 0093b83b

undefined4 FUN_0093b83b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  int local_8;
  
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = FUN_0093ec7f();
    if (iVar1 != 0) {
      local_c = 0;
      local_8 = 0;
      FUN_009422a6(param_1,&local_8);
      if (local_8 != 0) {
        FUN_0093b5fb(local_8,&local_c);
        uVar2 = FUN_008d7f3e(local_c);
        FUN_00936e40(local_8);
      }
    }
  }
  return uVar2;
}

