// FUN_008c70ae at 008c70ae

undefined4 __thiscall FUN_008c70ae(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0x80070057;
  iVar1 = FUN_008e75e7();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_008c684d();
    if (puVar2 == param_2) {
      FUN_008c7050(0xff,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c),
                   *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),0);
    }
    else {
      FUN_008c6f06(0,0);
    }
  }
  uVar4 = 0;
  piVar3 = (int *)(param_1 + 8);
  do {
    if ((undefined4 *)*piVar3 == param_2) {
      piVar3 = (int *)(param_1 + 8 + uVar4 * 4);
      puVar2 = (undefined4 *)*piVar3;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      *piVar3 = 0;
      local_8 = 0;
      break;
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar4 < 4);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 == param_2) {
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar2 != param_2) goto LAB_008c7158;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  local_8 = 0;
LAB_008c7158:
  FUN_008c6f90();
  return local_8;
}

