// FUN_008dbbea at 008dbbea

undefined4 __thiscall FUN_008dbbea(int *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_2 < (uint)param_1[3]) && (param_3 != (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)(param_2 * 0xa9 + *param_1);
    for (iVar2 = 0x2a; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_3 = *puVar3;
      puVar3 = puVar3 + 1;
      param_3 = param_3 + 1;
    }
    *(undefined1 *)param_3 = *(undefined1 *)puVar3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

