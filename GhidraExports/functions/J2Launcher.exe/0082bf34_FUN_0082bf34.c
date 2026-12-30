// FUN_0082bf34 at 0082bf34

void __thiscall FUN_0082bf34(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  piVar1 = param_3;
  puVar3 = *(undefined4 **)(param_1 + 4);
  bVar4 = true;
  if (*(char *)((int)puVar3[1] + 0x15) == '\0') {
    puVar2 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar2;
      bVar4 = *param_3 < (int)puVar3[3];
      if (bVar4) {
        puVar2 = (undefined4 *)*puVar3;
      }
      else {
        puVar2 = (undefined4 *)puVar3[2];
      }
    } while (*(char *)((int)puVar2 + 0x15) == '\0');
  }
  param_3 = puVar3;
  if (bVar4 == false) {
LAB_0082bf93:
    if (*piVar1 <= param_3[3]) {
      *(undefined1 *)(param_2 + 1) = 0;
      goto LAB_0082bfbc;
    }
  }
  else {
    if (puVar3 != (undefined4 *)**(int **)(param_1 + 4)) {
      FUN_0082a148();
      goto LAB_0082bf93;
    }
    bVar4 = true;
  }
  puVar3 = (undefined4 *)FUN_0082bae3(&param_3,bVar4,puVar3,piVar1);
  param_3 = (int *)*puVar3;
  *(undefined1 *)(param_2 + 1) = 1;
LAB_0082bfbc:
  *param_2 = param_3;
  return;
}

