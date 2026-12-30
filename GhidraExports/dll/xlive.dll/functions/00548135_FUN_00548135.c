// FUN_00548135 at 00548135

undefined4 FUN_00548135(undefined4 param_1,uint param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_2 != 0) {
    do {
      cVar1 = FUN_005480f7(param_1,*(undefined4 *)(param_3 + uVar2 * 4));
      if (cVar1 == '\0') {
        return 0x57;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return 0;
}

