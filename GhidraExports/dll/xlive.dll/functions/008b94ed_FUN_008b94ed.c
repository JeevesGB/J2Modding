// FUN_008b94ed at 008b94ed

int __thiscall FUN_008b94ed(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    uVar4 = 0;
    if (*(byte *)(iVar1 + 0x5d) != 0) {
      do {
        piVar2 = (int *)(uVar4 * 0x13 + *(int *)(iVar1 + 0x5e));
        if (*piVar2 == param_1[0x21]) {
          return *(int *)((int)piVar2 + 9) + *(int *)((int)piVar2 + 5);
        }
        bVar3 = (char)uVar4 + 1;
        uVar4 = (uint)bVar3;
      } while (bVar3 < *(byte *)(iVar1 + 0x5d));
    }
  }
  return 0;
}

