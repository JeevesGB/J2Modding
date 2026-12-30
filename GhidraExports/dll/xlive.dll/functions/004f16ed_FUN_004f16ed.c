// FUN_004f16ed at 004f16ed

undefined4 __thiscall FUN_004f16ed(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*param_1 == 0) {
    uVar1 = 0x8004bb14;
  }
  else if ((undefined4 *)param_1[5] == (undefined4 *)0x0) {
    uVar1 = 0x8004bb16;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    puVar3 = (undefined4 *)param_1[5];
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)param_2 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      param_2 = (undefined4 *)((int)param_2 + 1);
    }
    uVar1 = 0;
  }
  return uVar1;
}

