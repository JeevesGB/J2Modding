// FUN_00603d80 at 00603d80

int FUN_00603d80(uint param_1)

{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    iVar1 = FUN_00603810();
    return iVar1;
  }
  if ((uint)in_EAX[2] < param_1) {
    piVar2 = FUN_00571db0();
    iVar1 = FUN_0056e300(param_1 * 0x38,0x10,0,0,piVar2);
    uVar4 = (in_EAX[1] - *in_EAX) / 0x38;
    if (*in_EAX != 0) {
      iVar3 = iVar1;
      uVar5 = uVar4;
      if (param_1 <= uVar4) {
        uVar5 = param_1;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (iVar3 != 0) {
          FUN_006038a0();
        }
        iVar3 = iVar3 + 0x38;
      }
      iVar3 = in_EAX[1] - *in_EAX >> 0x1f;
      uVar5 = 0;
      if ((in_EAX[1] - *in_EAX) / 0x38 + iVar3 != iVar3) {
        iVar3 = 0;
        do {
          FUN_00603610((int *)(iVar3 + 0x28 + *in_EAX));
          uVar5 = uVar5 + 1;
          iVar3 = iVar3 + 0x38;
        } while (uVar5 < (uint)((in_EAX[1] - *in_EAX) / 0x38));
      }
      FUN_0056e3b0(*in_EAX);
    }
    *in_EAX = iVar1;
    iVar1 = iVar1 + uVar4 * 0x38;
    in_EAX[2] = param_1;
    in_EAX[1] = iVar1;
  }
  else {
    if (param_1 < (uint)((in_EAX[1] - *in_EAX) / 0x38)) {
      iVar1 = param_1 * 0x38;
      uVar4 = param_1;
      do {
        FUN_00603610((int *)(iVar1 + 0x28 + *in_EAX));
        uVar4 = uVar4 + 1;
        iVar1 = iVar1 + 0x38;
      } while (uVar4 < (uint)((in_EAX[1] - *in_EAX) / 0x38));
    }
    iVar3 = in_EAX[1] - *in_EAX;
    iVar1 = iVar3 * -0x6db6db6d;
    if (param_1 < (uint)(iVar3 / 0x38)) {
      iVar1 = *in_EAX + param_1 * 0x38;
      in_EAX[1] = iVar1;
      return iVar1;
    }
  }
  return iVar1;
}

