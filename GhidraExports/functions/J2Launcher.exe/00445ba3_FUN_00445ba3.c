// FUN_00445ba3 at 00445ba3

void __thiscall FUN_00445ba3(int param_1,undefined4 *param_2,uint *param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar1 = param_3;
  puVar3 = *(undefined4 **)(param_1 + 4);
  bVar4 = true;
  if (*(char *)((int)puVar3[1] + 0x21) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      bVar4 = *param_3 < (uint)puVar3[4];
      if (bVar4) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x21) == '\0');
  }
  param_3 = puVar3;
  if (bVar4 == false) {
LAB_00445c02:
    if (*puVar1 <= param_3[4]) {
      *(undefined1 *)(param_2 + 1) = 0;
      goto LAB_00445c2b;
    }
  }
  else {
    if (puVar3 != (undefined4 *)**(int **)(param_1 + 4)) {
      FUN_00445107();
      goto LAB_00445c02;
    }
    bVar4 = true;
  }
  puVar3 = (undefined4 *)FUN_00445744(&param_3,bVar4,puVar3,puVar1);
  param_3 = (uint *)*puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
LAB_00445c2b:
  *param_2 = param_3;
  return;
}

