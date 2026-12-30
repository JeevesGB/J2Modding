// FUN_0096f6c3 at 0096f6c3

undefined4 __thiscall FUN_0096f6c3(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (((*(byte *)(param_1 + 0xe08) & 1) != 0) &&
     (((iVar1 = FUN_0096e5e2(), iVar1 != 0 || ((*(byte *)(param_1 + 0xe08) & 8) != 0)) &&
      ((*(byte *)(param_1 + 0xe08) & 4) == 0)))) {
    iVar1 = FUN_0096f6a2(param_1 + 0x834,param_2);
    if (iVar1 == -1) {
      return 0x80151100;
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)((iVar1 + 0x69) * 0x14 + param_1);
      *param_3 = *puVar2;
      param_3[1] = puVar2[1];
      param_3[2] = puVar2[2];
    }
    return *(undefined4 *)(iVar1 * 0x14 + 0x840 + param_1);
  }
  return 0x80150002;
}

