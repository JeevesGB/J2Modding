// FUN_009c3e2c at 009c3e2c

uint __fastcall FUN_009c3e2c(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return 0x80070057;
  }
  local_8 = 0;
  uVar1 = FUN_00542991(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                       *(undefined4 *)(param_1 + 0x40),0,*(int *)(param_1 + 0x44),&local_8,
                       (undefined4 *)(param_1 + 0x48));
  bVar3 = false;
  if (uVar1 == 0) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x4c));
    }
    iVar2 = FUN_00543191(local_8);
    *(int *)(param_1 + 0x4c) = iVar2;
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    uVar1 = FUN_00538ebc(*(undefined4 *)(param_1 + 0x48),0,iVar2,local_8,0,param_1 + 8);
    if (uVar1 == 0x3e5) {
      return 0x8000000a;
    }
    bVar3 = uVar1 == 0;
  }
  if (!bVar3 && -1 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

