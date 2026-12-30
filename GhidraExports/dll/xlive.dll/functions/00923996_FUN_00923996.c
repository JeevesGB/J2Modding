// FUN_00923996 at 00923996

undefined4 __thiscall FUN_00923996(int param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x250);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  *param_3 = -(uint)(*(int *)(param_1 + 0x290) != 0) & 0xf;
  return 0;
}

