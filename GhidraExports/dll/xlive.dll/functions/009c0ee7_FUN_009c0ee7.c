// FUN_009c0ee7 at 009c0ee7

undefined4 __thiscall FUN_009c0ee7(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  uVar1 = (uint)(**(int **)(param_1 + 4) != 0x3e5);
  *param_2 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_c = param_1;
    local_8 = param_1;
    uVar1 = Ordinal_1083(*(undefined4 *)(param_1 + 4),&local_8,1);
    if (uVar1 == 0x65b) {
      uVar1 = Ordinal_1082(*(undefined4 *)(param_1 + 4));
      if ((uVar1 == 0x80070012) || (uVar1 == 0x80070002)) {
        uVar1 = 0;
      }
    }
    else if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    if ((-1 < (int)uVar1) && (uVar1 = FUN_009c0cb7(&local_c), -1 < (int)uVar1)) {
      uVar1 = FUN_009c0c4d(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 8),
                           param_1 + 0x18,*(undefined4 *)(param_1 + 0x10),local_8);
    }
    uVar2 = 1;
    if (-1 < (int)uVar1) {
      uVar2 = 3;
    }
    uVar2 = FUN_009c183a(*(undefined4 *)(param_1 + 0x14),uVar2,uVar1);
  }
  return uVar2;
}

