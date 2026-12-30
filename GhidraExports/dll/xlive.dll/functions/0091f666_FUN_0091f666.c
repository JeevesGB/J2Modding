// FUN_0091f666 at 0091f666

undefined4 __thiscall FUN_0091f666(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_3 = *(undefined4 *)(param_1 + 0x178);
  puVar2 = (undefined4 *)(param_1 + 0x17c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}

