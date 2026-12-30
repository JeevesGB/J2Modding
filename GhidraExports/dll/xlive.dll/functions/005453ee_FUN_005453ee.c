// FUN_005453ee at 005453ee

uint FUN_005453ee(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_005453a2();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(iVar1 + 8);
    if (param_1 == 0) {
      uVar3 = uVar2 & 0xffff7fff;
    }
    else {
      uVar3 = uVar2 | 0x8000;
    }
    if (uVar3 != uVar2) {
      *(uint *)(iVar1 + 8) = uVar3;
      LOCK();
      UNLOCK();
    }
    uVar2 = uVar2 >> 0xf & 1;
  }
  return uVar2;
}

