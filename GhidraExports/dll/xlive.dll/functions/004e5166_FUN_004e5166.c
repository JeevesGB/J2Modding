// FUN_004e5166 at 004e5166

undefined4 FUN_004e5166(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    do {
      uVar1 = *(uint *)(param_2 + uVar2 * 4);
      if (uVar1 < 0x20008230) {
        if ((uVar1 != 0x2000822f) &&
           ((uVar1 < 0x10008205 ||
            ((0x1000821a < uVar1 &&
             ((uVar1 < 0x10008231 || ((0x10008232 < uVar1 && (9 < uVar1 + 0xdfff7de5)))))))))) {
          return 0x80070057;
        }
      }
      else {
        if (uVar1 < 0x40008225) {
          return 0x80070057;
        }
        if ((0x4000822e < uVar1) && (uVar1 != 0x40008230)) {
          return 0x80070057;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_1);
  }
  return 0;
}

