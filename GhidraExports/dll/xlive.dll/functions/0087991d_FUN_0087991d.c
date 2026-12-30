// FUN_0087991d at 0087991d

undefined4 __thiscall FUN_0087991d(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x58);
  puVar3 = param_2;
  for (iVar1 = 0x194; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(int *)(param_1 + 0x6c8) != 0) {
    param_2[0x194] = *(undefined4 *)(param_1 + 0x6f8);
    (*(code *)**(undefined4 **)(*(int *)(param_1 + 0x6c8) + 0x1c))(param_2 + 0x195,0x2cc6);
  }
  return 0;
}

