// FUN_00921b32 at 00921b32

int __thiscall
FUN_00921b32(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0093ebe7(param_1,param_2);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 4) = param_3;
    *(undefined4 **)(param_1 + 0x28) = param_4;
    (**(code **)*param_4)(param_4);
    *(undefined4 *)(param_1 + 0x38) = param_6;
    *(undefined4 *)(param_1 + 8) = 1;
    puVar2 = (undefined4 *)(param_1 + 0xc);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_5;
      param_5 = param_5 + 1;
      puVar2 = puVar2 + 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

