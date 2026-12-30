// FUN_00918d43 at 00918d43

undefined4 __thiscall FUN_00918d43(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)(param_1 + 0x1c);
      puVar1 = (undefined4 *)(param_2 + 0x1c);
      for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar1 = puVar1 + 1;
      }
      return 0;
    }
    puVar1 = (undefined4 *)FUN_00918cc6();
    if (puVar1 == (undefined4 *)0x0) break;
    *puVar1 = *puVar3;
    *(undefined4 **)(param_2 + 0x14) = puVar1;
    puVar3 = (undefined4 *)puVar3[1];
  }
  return 0x8007000e;
}

