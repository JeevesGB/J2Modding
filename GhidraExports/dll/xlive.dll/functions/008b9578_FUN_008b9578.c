// FUN_008b9578 at 008b9578

undefined1 __thiscall FUN_008b9578(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  
  bVar3 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    if (*(byte *)(iVar1 + 0x5d) != 0) {
      do {
        piVar2 = (int *)((uint)bVar3 * 0x13 + *(int *)(iVar1 + 0x5e));
        if (*piVar2 == param_1[0x21]) {
          return (char)piVar2[1];
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < *(byte *)(iVar1 + 0x5d));
    }
  }
  return 0;
}

