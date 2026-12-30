// FUN_0090fc5c at 0090fc5c

void FUN_0090fc5c(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1 & 1;
  uVar4 = 6;
  if (uVar3 != 0) {
    uVar1 = param_1 & 0x7000;
    uVar4 = 0xe;
    if (uVar1 == 0) {
      uVar4 = 0x10e;
    }
    else if (uVar1 == 0x1000) {
      uVar4 = 0x20e;
    }
    else if (uVar1 == 0x2000) {
      uVar4 = 0x30e;
    }
  }
  if ((param_1 & 4) == 0) {
    if (uVar3 != 0) {
      if ((param_1 & 0xf0000) == 0x10000) {
        uVar4 = uVar4 | 0x1c;
      }
      else if ((uVar3 != 0) && ((param_1 & 0xf0000) == 0x20000)) {
        uVar4 = uVar4 | 0x2c;
      }
    }
  }
  else {
    uVar4 = uVar4 | 0x3c;
  }
  if ((param_1 & 0x10) == 0) {
    if ((param_1 & 0x100) == 0) goto LAB_0090fcf6;
    iVar2 = FUN_0090b9ab(0x15);
    if (iVar2 != 1) goto LAB_0090fcf6;
  }
  uVar4 = uVar4 | 0x40;
LAB_0090fcf6:
  FUN_0090c91e(0,uVar4);
  return;
}

