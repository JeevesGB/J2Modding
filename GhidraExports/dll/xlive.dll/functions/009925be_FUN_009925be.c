// FUN_009925be at 009925be

undefined4 __thiscall FUN_009925be(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  
  bVar4 = false;
  if (*(int *)(param_1 + 0x7c) == 4) {
    return 0x80155206;
  }
  uVar1 = *(uint *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x74) == 0) {
    if (uVar1 != *(uint *)(param_2 + 4)) {
      return 0x80155204;
    }
  }
  else {
    uVar2 = *(uint *)(param_2 + 4);
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar3 = (uVar2 ^ uVar1) & 0xfffff06f;
    }
    else {
      uVar3 = (uVar2 ^ uVar1) & 0xfffff07f;
    }
    if (uVar3 != 0) {
      return 0x80155204;
    }
    if (uVar1 != uVar2) {
      *(uint *)(param_1 + 0x58) = uVar2;
      bVar4 = true;
    }
  }
  uVar5 = 0;
  uVar1 = *(uint *)(param_2 + 0xc);
  if ((uVar1 < *(uint *)(param_1 + 0x6c)) || (*(uint *)(param_2 + 8) < *(uint *)(param_1 + 0x70))) {
    uVar5 = 0x80155202;
  }
  else {
    if ((*(uint *)(param_1 + 0x68) != uVar1) || (*(uint *)(param_1 + 100) != *(uint *)(param_2 + 8))
       ) {
      *(uint *)(param_1 + 0x68) = uVar1;
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 8);
      bVar4 = true;
    }
    if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x58) & 8) != 0)) {
      *(undefined1 *)(param_1 + 0x80) = 1;
    }
  }
  if (bVar4) {
    FUN_00991afe();
  }
  return uVar5;
}

