// FUN_00646800 at 00646800

int FUN_00646800(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int in_EAX;
  int unaff_ESI;
  
  uVar1 = *(uint *)(in_EAX + 0x2c);
  uVar2 = *(uint *)(param_1 + 0x2c);
  if ((uVar2 < uVar1) ||
     ((uVar2 == uVar1 && (*(uint *)(param_1 + 0x28) <= *(uint *)(in_EAX + 0x28))))) {
    uVar3 = *(uint *)(unaff_ESI + 0x2c);
    if ((uVar3 <= uVar2) &&
       ((uVar2 != uVar3 || (*(uint *)(unaff_ESI + 0x28) < *(uint *)(param_1 + 0x28))))) {
      return param_1;
    }
    if (uVar1 < uVar3) {
      return in_EAX;
    }
    if ((uVar1 == uVar3) && (*(uint *)(in_EAX + 0x28) <= *(uint *)(unaff_ESI + 0x28))) {
      return in_EAX;
    }
  }
  else {
    uVar3 = *(uint *)(unaff_ESI + 0x2c);
    if (uVar3 <= uVar1) {
      if (uVar1 != uVar3) {
        return in_EAX;
      }
      if (*(uint *)(unaff_ESI + 0x28) < *(uint *)(in_EAX + 0x28)) {
        return in_EAX;
      }
    }
    if (uVar2 < uVar3) {
      return param_1;
    }
    if ((uVar2 == uVar3) && (*(uint *)(param_1 + 0x28) <= *(uint *)(unaff_ESI + 0x28))) {
      return param_1;
    }
  }
  return unaff_ESI;
}

