// FUN_009b98e6 at 009b98e6

undefined4 __thiscall FUN_009b98e6(int param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((*(byte *)(param_1 + 0x50) & 2) != 0) {
    FUN_009b7736(*(undefined4 *)(param_1 + 8));
    return 0;
  }
  uVar3 = FUN_009b932a(param_3);
  if ((*(byte *)(param_4 + 8) & 0x20) == 0) {
    FUN_009ba024(param_2,param_3);
    if (*(int *)(param_1 + 0x34) != param_3) {
      return 0;
    }
  }
  else {
    if (((*(byte *)(param_4 + 8) & 0x40) == 0) &&
       (iVar2 = FUN_009b9301(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),uVar3),
       iVar2 != 0)) {
      FUN_009b7736(*(undefined4 *)(param_1 + 8));
      return 0;
    }
    FUN_009ba024(param_2,param_3);
    if (*(int *)(param_4 + 0xc) == 2) {
      if (*(ushort *)(param_4 + 6) < 6) {
        return 0x807a100d;
      }
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 4;
    }
    if (*(int *)(param_1 + 0x28) != param_3) {
      return 0;
    }
    if ((*(byte *)(param_4 + 8) & 0x40) == 0) {
      sVar1 = *(short *)(param_1 + 0x48);
    }
    else {
      sVar1 = *(short *)(param_1 + 0x48) + 1;
    }
    if (*(short *)(param_4 + 4) != sVar1) {
      return 0;
    }
  }
  FUN_009b969f();
  return 0;
}

