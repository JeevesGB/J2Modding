// FUN_004e3993 at 004e3993

undefined4 __thiscall FUN_004e3993(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  if (param_2 < 0x40) {
    if (param_2 != 0x3f) {
      puVar3 = (uint *)(param_1 + param_2 * 0x10);
      uVar1 = *puVar3;
      if (((uVar1 & 1) == 0) || ((uVar1 & 2) == 0)) {
        return 0x80004005;
      }
      *puVar3 = uVar1 & 0xfffffffd;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

