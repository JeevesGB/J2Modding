// FUN_0092755b at 0092755b

void FUN_0092755b(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((*(char *)(param_1 + 4) != '\0') && (param_2 != (undefined4 *)0x0)) {
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    puVar3 = (undefined4 *)0x0;
    while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
      if (puVar2 == param_2) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 *)(param_1 + 0x1c) = *param_2;
        }
        else {
          *puVar3 = *param_2;
        }
        break;
      }
      puVar3 = puVar2;
      puVar1 = (undefined4 *)*puVar2;
    }
    FUN_00926fdb();
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_00926e7e();
    }
    FUN_00926a11();
    FUN_00936e40(param_2);
  }
  return;
}

