// FUN_0091b666 at 0091b666

undefined2 * __thiscall FUN_0091b666(int param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar1 = (uint)param_2;
  puVar2 = (undefined2 *)FUN_0091a3eb(param_2);
  uVar4 = (undefined2)uVar1;
  param_2 = puVar2;
  if (puVar2 == (undefined2 *)0x0) {
    FUN_0091ace5(&param_2);
    puVar2 = param_2;
    if (param_2 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)0x0;
    }
    else {
      *param_2 = uVar4;
      *(undefined1 *)(param_2 + 0xe) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      for (piVar3 = (int *)(param_1 + 0x4c + (uVar1 & 0x1f) * 4); *piVar3 != 0;
          piVar3 = (int *)(*piVar3 + 0x48)) {
      }
      *piVar3 = (int)param_2;
      FUN_0091a67f(param_2);
    }
  }
  else {
    if (*(int *)(puVar2 + 0xc) == 0) {
      if ((*(char *)(puVar2 + 0xe) != '\0') && (*(int *)(puVar2 + 0x10) != 0)) {
        (**(code **)(**(int **)(puVar2 + 0x10) + 4))(*(int **)(puVar2 + 0x10));
      }
    }
    else {
      FUN_0091af02(*(undefined4 *)(puVar2 + 0xc));
      *(undefined4 *)(puVar2 + 0xc) = 0;
    }
    *puVar2 = uVar4;
    *(undefined1 *)(puVar2 + 0xe) = 1;
    *(undefined4 *)(puVar2 + 0x10) = 0;
  }
  return puVar2;
}

