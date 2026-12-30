// FUN_008dfafa at 008dfafa

undefined4 FUN_008dfafa(int param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = (uint)*(ushort *)(param_1 + 0xc);
  if (*(ushort *)(param_1 + 0xc) != 0) {
    do {
      uVar3 = (uVar5 - uVar4 >> 1) + uVar4;
      uVar1 = *(uint *)(uVar3 * 0x10 + 0x38 + param_1);
      uVar2 = *(uint *)(uVar3 * 0x10 + 0x3c + param_1);
      if (uVar2 <= param_3) {
        if ((param_3 == uVar2) && (param_2 <= uVar1)) {
          if ((uVar2 < param_3) || ((uVar2 <= param_3 && (uVar1 <= param_2)))) {
            *param_4 = (short)uVar3;
            return 1;
          }
        }
        else {
          uVar4 = uVar3 + 1;
          uVar3 = uVar5;
        }
      }
      uVar5 = uVar3;
    } while (uVar4 != uVar3);
  }
  *param_4 = (short)uVar4;
  return 0;
}

