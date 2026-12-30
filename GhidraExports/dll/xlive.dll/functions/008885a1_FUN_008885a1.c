// FUN_008885a1 at 008885a1

int __thiscall FUN_008885a1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 < *(int *)(param_1 + 0xb1c)) {
    iVar1 = param_2 * 0x274 + param_1;
    iVar2 = iVar1 + 0x3c4;
    if (*(int *)(param_1 + 0x3bc) != 1) {
      uVar3 = 0;
      piVar4 = (int *)(iVar1 + 0x3f8);
      do {
        if (*piVar4 == 0) {
          return iVar2;
        }
        if ((*piVar4 == *(int *)(param_1 + 0x3bc)) && ((short)piVar4[1] != 0)) {
          return uVar3 * 0x34 + 0x3fc + iVar1;
        }
        uVar3 = uVar3 + 1;
        piVar4 = piVar4 + 0xd;
      } while (uVar3 < 0xb);
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x2c88 + (param_2 - *(int *)(param_1 + 0xb1c)) * 4);
    if (iVar2 == 0x13) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00879d31(*(undefined4 *)(&DAT_0043fb38 + iVar2 * 4));
    }
  }
  return iVar2;
}

