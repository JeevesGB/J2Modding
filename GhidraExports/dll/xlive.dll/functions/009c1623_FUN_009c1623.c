// FUN_009c1623 at 009c1623

uint __thiscall FUN_009c1623(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (uint)(**(int **)(param_1 + 4) != 0x3e5);
  *param_2 = uVar1;
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = Ordinal_1083(*(undefined4 *)(param_1 + 4),0,1);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    if (-1 < (int)uVar1) {
      uVar2 = FUN_009c1336(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
      uVar1 = FUN_009c183a(*(undefined4 *)(param_1 + 8),1,uVar2);
    }
  }
  return uVar1;
}

