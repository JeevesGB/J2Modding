// FUN_00997fd2 at 00997fd2

undefined4 FUN_00997fd2(short *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  
  uVar1 = 0;
  uVar2 = 0;
  if (param_1 != (short *)0x0) {
    uVar4 = 3;
    do {
      sVar3 = *param_1;
      if (sVar3 == 0) break;
      if (sVar3 == 0x20) {
        if (param_3 <= uVar4) goto LAB_00998029;
        *(undefined2 *)(param_2 + uVar2 * 2) = 0x25;
        *(undefined2 *)(param_2 + (uVar2 + 1) * 2) = 0x32;
        uVar2 = uVar2 + 2;
        uVar4 = uVar4 + 2;
        sVar3 = 0x30;
      }
      else if (param_3 <= uVar2) goto LAB_00998029;
      *(short *)(param_2 + uVar2 * 2) = sVar3;
      uVar2 = uVar2 + 1;
      uVar4 = uVar4 + 1;
      param_1 = param_1 + 1;
    } while (param_1 != (short *)0x0);
  }
  if (uVar2 < param_3) {
    *(undefined2 *)(param_2 + uVar2 * 2) = 0;
  }
  else {
LAB_00998029:
    uVar1 = 0x80070057;
  }
  return uVar1;
}

