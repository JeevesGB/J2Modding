// Ordinal_5266 at 004d594d

undefined4
Ordinal_5266(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
            uint param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  
                    /* 0xd594d  5266   */
  iVar1 = FUN_005388b3(2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a20549();
  }
  iVar1 = FUN_00538809(param_1,0,1);
  if ((iVar1 != 0) && ((param_7 & 0xfff0fffc) == 0)) {
    if (param_4 == 0) {
      if ((param_7 & 0x30000) != 0) {
LAB_004d59e8:
                    /* WARNING: Subroutine does not return */
        FUN_0090bb64();
      }
    }
    else if (((param_4 < 4) && (param_6 <= param_4 - 1)) && (param_5 != 0)) {
      uVar2 = 0;
      if (param_4 != 0) {
        do {
          if (*(int *)(param_5 + uVar2 * 4) == 0) {
            return 0x57;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < param_4);
      }
      goto LAB_004d59e8;
    }
  }
  return 0x57;
}

