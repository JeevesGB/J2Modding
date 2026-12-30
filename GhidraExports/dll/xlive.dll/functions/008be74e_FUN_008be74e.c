// FUN_008be74e at 008be74e

int __thiscall FUN_008be74e(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = 0x160;
    puVar1 = (undefined1 *)(param_1 + 0xb8);
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0xe0,0x72,param_2 + 0x28);
    if (-1 < iVar2) {
      iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x1c4,0x20,param_2 + 0x10c);
      if (-1 < iVar2) {
        iVar2 = FID_conflict__StringCchCopyW_12((undefined1 *)(param_1 + 0xb8),0x10,param_2);
        if (-1 < iVar2) {
          *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0x20);
          *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0x24);
          *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_2 + 0x150);
          *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_2 + 0x154);
          *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_2 + 0x158);
          *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_2 + 0x15c);
        }
      }
    }
  }
  return iVar2;
}

