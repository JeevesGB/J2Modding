// FUN_00646950 at 00646950

int FUN_00646950(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int in_EAX;
  int unaff_ESI;
  
  uVar1 = *(uint *)(in_EAX + 0x14);
  uVar2 = *(uint *)(param_1 + 0x14);
  if ((uVar2 < uVar1) ||
     ((uVar2 == uVar1 && (*(uint *)(param_1 + 0x10) <= *(uint *)(in_EAX + 0x10))))) {
    uVar3 = *(uint *)(unaff_ESI + 0x14);
    if ((uVar3 <= uVar2) &&
       ((uVar2 != uVar3 || (*(uint *)(unaff_ESI + 0x10) < *(uint *)(param_1 + 0x10))))) {
      return param_1;
    }
    if (uVar1 < uVar3) {
      return in_EAX;
    }
    if ((uVar1 == uVar3) && (*(uint *)(in_EAX + 0x10) <= *(uint *)(unaff_ESI + 0x10))) {
      return in_EAX;
    }
  }
  else {
    uVar3 = *(uint *)(unaff_ESI + 0x14);
    if (uVar3 <= uVar1) {
      if (uVar1 != uVar3) {
        return in_EAX;
      }
      if (*(uint *)(unaff_ESI + 0x10) < *(uint *)(in_EAX + 0x10)) {
        return in_EAX;
      }
    }
    if (uVar2 < uVar3) {
      return param_1;
    }
    if ((uVar2 == uVar3) && (*(uint *)(param_1 + 0x10) <= *(uint *)(unaff_ESI + 0x10))) {
      return param_1;
    }
  }
  return unaff_ESI;
}

