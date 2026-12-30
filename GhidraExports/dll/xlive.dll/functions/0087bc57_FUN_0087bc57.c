// FUN_0087bc57 at 0087bc57

undefined4 __thiscall FUN_0087bc57(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if (param_2 < *(uint *)(param_1 + 0xb908)) {
    iVar2 = 0x31;
    if (param_4 == 0) {
      puVar3 = (undefined4 *)(param_2 * 0xc4 + 0x5c + param_1);
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 0x4cec + param_2 * 4);
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_3 = *puVar3;
      puVar3 = puVar3 + 1;
      param_3 = param_3 + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}

