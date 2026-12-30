// FUN_00887a4f at 00887a4f

bool __thiscall FUN_00887a4f(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < *(int *)(param_1 + 0xb1c)) {
    return true;
  }
  uVar2 = param_2 - *(int *)(param_1 + 0xb1c);
  if ((int)uVar2 < 0) {
    return false;
  }
  if (0xe < uVar2) {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x2c88 + uVar2 * 4);
  if (iVar1 < 7) {
    if (iVar1 == 6) {
      if (*(int *)(param_1 + 0x2c80) != 0) {
        return false;
      }
      if (*(int *)(param_1 + 0x2cd0) != 0) {
        return false;
      }
      iVar1 = *(int *)(param_1 + 0x2cd4);
      goto LAB_00887ac5;
    }
    if (iVar1 < 0) {
      return true;
    }
    if (iVar1 < 2) goto LAB_00887adf;
    if (iVar1 == 3) {
      iVar1 = *(int *)(param_1 + 0x2cd0);
      goto LAB_00887a9c;
    }
    if (iVar1 != 5) {
      return true;
    }
  }
  else if (iVar1 != 9) {
    if (iVar1 != 0xc) {
      if (iVar1 == 0x13) {
        return false;
      }
      return true;
    }
LAB_00887adf:
    if (*(int *)(param_1 + 0x2c80) != 0) {
      return false;
    }
    iVar1 = *(int *)(param_1 + 0x2cd0);
LAB_00887ac5:
    if (iVar1 != 0) {
      return false;
    }
    return true;
  }
  iVar1 = *(int *)(param_1 + 0x2c80);
LAB_00887a9c:
  return iVar1 == 0;
}

