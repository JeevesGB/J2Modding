// FUN_00921a24 at 00921a24

undefined4 FUN_00921a24(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x28);
    (**(code **)**(undefined4 **)(param_1 + 0x28))(*(undefined4 **)(param_1 + 0x28));
    if (param_3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)(param_1 + 0xc);
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_3 = *puVar3;
        puVar3 = puVar3 + 1;
        param_3 = param_3 + 1;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}

