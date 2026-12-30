// FUN_0090b9c3 at 0090b9c3

undefined2 * __thiscall FUN_0090b9c3(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined2 *puVar2;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0xc))(param_2);
  puVar2 = (undefined2 *)0x0;
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 == '\0') {
      puVar2 = &DAT_00402c3c;
    }
    else {
      puVar2 = *(undefined2 **)(pcVar1 + 0xc);
    }
  }
  return puVar2;
}

