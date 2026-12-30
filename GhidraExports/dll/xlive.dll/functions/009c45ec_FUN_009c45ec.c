// FUN_009c45ec at 009c45ec

uint __fastcall FUN_009c45ec(int param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  piVar1 = (int *)(param_1 + 0x38);
  if (*piVar1 != -1) {
    Ordinal_5251(*piVar1);
  }
  lVar2 = (ulonglong)*(uint *)(param_1 + 0x34) * 0xa4;
  iVar3 = FUN_00543191(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  *(int *)(param_1 + 0x3c) = iVar3;
  if (iVar3 == 0) {
    uVar4 = 0x8007000e;
  }
  else {
    uVar4 = FUN_0097ff68(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x34),
                         *(undefined4 *)(param_1 + 0x30),0,*(undefined4 *)(param_1 + 0x34),&local_8,
                         piVar1);
    if (uVar4 != 0) {
      if (0 < (int)uVar4) {
        uVar4 = uVar4 & 0xffff | 0x80070000;
      }
      if ((int)uVar4 < 0) {
        return uVar4;
      }
    }
    uVar4 = FUN_00538ebc(*piVar1,0,*(undefined4 *)(param_1 + 0x3c),local_8,0,param_1 + 8);
    if (uVar4 == 0x3e5) {
      uVar4 = 0x8000000a;
    }
    else if (0 < (int)uVar4) {
      uVar4 = uVar4 & 0xffff | 0x80070000;
    }
  }
  return uVar4;
}

