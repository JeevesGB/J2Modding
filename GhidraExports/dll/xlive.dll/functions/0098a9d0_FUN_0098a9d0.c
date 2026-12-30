// FUN_0098a9d0 at 0098a9d0

undefined4 * FUN_0098a9d0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00460698 + uVar2) == param_1) {
      return &DAT_00460698 + iVar1 * 3;
    }
    uVar2 = uVar2 + 0xc;
    iVar1 = iVar1 + 1;
  } while (uVar2 < 0x48);
  return (undefined4 *)0x0;
}

