// FUN_008b9472 at 008b9472

undefined4 __thiscall FUN_008b9472(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  uVar4 = 0;
  local_8 = 0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  if (iVar1 == 0) {
    uVar5 = 0x9c;
LAB_008b94d5:
    local_8 = FUN_008a362d(uVar5);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x2c))(param_2);
    if (*(byte *)(iVar1 + 0x5d) != 0) {
      do {
        piVar2 = (int *)(uVar4 * 0x13 + *(int *)(iVar1 + 0x5e));
        if (*piVar2 == param_1[0x21]) {
          if (*(int *)((int)piVar2 + 9) + *(int *)((int)piVar2 + 5) != 0) {
            return *(undefined4 *)((int)piVar2 + 0xf);
          }
          uVar5 = 0xb2;
          goto LAB_008b94d5;
        }
        bVar3 = (char)uVar4 + 1;
        uVar4 = (uint)bVar3;
      } while (bVar3 < *(byte *)(iVar1 + 0x5d));
    }
  }
  return local_8;
}

