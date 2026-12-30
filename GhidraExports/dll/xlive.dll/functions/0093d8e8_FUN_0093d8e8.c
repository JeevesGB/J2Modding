// FUN_0093d8e8 at 0093d8e8

undefined4 __thiscall FUN_0093d8e8(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *local_8;
  
  local_8 = param_1;
  iVar2 = (**(code **)*param_1)(&local_8);
  if ((param_2 < *(uint *)(iVar2 + 4)) || (*(uint *)((int)local_8 * 0x34 + -0x30 + iVar2) < param_2)
     ) {
    uVar3 = 0x80300009;
  }
  else {
    pbVar4 = (byte *)((param_2 - *(uint *)(iVar2 + 4)) * 0x34 + iVar2);
    if ((*pbVar4 & 1) == 0) {
      uVar3 = 0x80300001;
    }
    else {
      pcVar1 = *(code **)(pbVar4 + 0x2c);
      if (pcVar1 == (code *)0x0) {
        uVar3 = 0x80300002;
      }
      else {
        uVar3 = (*pcVar1)(param_1,param_3);
      }
    }
  }
  return uVar3;
}

