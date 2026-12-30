// FUN_0099a322 at 0099a322

uint __thiscall FUN_0099a322(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  
  piVar1 = param_1 + 1;
  local_8 = FUN_00543057(0x14000000,0x450,piVar1);
  if (-1 < (int)local_8) {
    *(undefined4 *)*piVar1 = 0x1000;
    *(undefined4 *)(*piVar1 + 4) = 0xe;
    *(undefined4 *)(*piVar1 + 8) = param_2;
    iVar2 = *piVar1;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    uVar3 = FUN_0055ba72(*piVar1);
    if (uVar3 != 0) {
      FUN_005430c2(*piVar1);
      *piVar1 = 0;
      local_8 = uVar3;
      if (0 < (int)uVar3) {
        local_8 = uVar3 & 0xffff | 0x80070000;
      }
    }
    if (-1 < (int)local_8) {
      return local_8;
    }
  }
  (**(code **)*param_1)(0);
  return local_8;
}

