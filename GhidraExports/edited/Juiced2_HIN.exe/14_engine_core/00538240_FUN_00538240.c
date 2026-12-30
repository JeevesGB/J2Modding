// FUN_00538240 at 00538240

int __fastcall FUN_00538240(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar3) {
    piVar2 = (int *)(*(int *)(param_1 + -4) * 0xb4 + param_1 + 0x90);
    do {
      if ((piVar2[-0x2f] == -1) &&
         (puVar1 = (undefined4 *)piVar2[-0x2d], puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + -0x2d;
    } while (-1 < iVar3);
  }
  FUN_0056e3b0(param_1 + -4);
  return param_1 + -4;
}

