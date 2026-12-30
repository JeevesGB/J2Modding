// FUN_009c3f9b at 009c3f9b

uint __fastcall FUN_009c3f9b(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_00548659(0xfffe07d1,*(undefined4 *)(param_1 + 0x2c),0,0,
                       *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),&local_8,0,0)
  ;
  if (uVar2 == 0x7a) {
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_005431b5(*(int *)(param_1 + 0x40));
    }
    iVar3 = FUN_00543191(local_8);
    *(int *)(param_1 + 0x40) = iVar3;
    if (iVar3 == 0) {
      return 0x8007000e;
    }
    piVar4 = (int *)(param_1 + 0x30);
    iVar1 = *piVar4;
    if (iVar1 == 0 && *(int *)(param_1 + 0x34) == 0) {
      piVar4 = (int *)0x0;
    }
    uVar2 = FUN_00548659(0xfffe07d1,*(undefined4 *)(param_1 + 0x2c),
                         iVar1 != 0 || *(int *)(param_1 + 0x34) != 0,piVar4,
                         *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),&local_8,
                         iVar3,param_1 + 8);
    if (uVar2 == 0x3e5) {
      return 0x8000000a;
    }
  }
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  return uVar2;
}

