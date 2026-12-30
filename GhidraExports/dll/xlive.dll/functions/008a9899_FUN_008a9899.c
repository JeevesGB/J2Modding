// FUN_008a9899 at 008a9899

undefined4 __thiscall FUN_008a9899(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar1 = FUN_008a97b1(param_2);
  if ((iVar1 != 0) && (*(byte *)(iVar1 + 0x5d) != 0)) {
    do {
      piVar2 = (int *)(uVar4 * 0x13 + *(int *)(iVar1 + 0x5e));
      if (*piVar2 == *(int *)(param_1 + 8)) {
        return *(undefined4 *)((int)piVar2 + 0xf);
      }
      bVar3 = (char)uVar4 + 1;
      uVar4 = (uint)bVar3;
    } while (bVar3 < *(byte *)(iVar1 + 0x5d));
  }
  return 0;
}

