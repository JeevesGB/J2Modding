// FUN_0087a011 at 0087a011

void __thiscall FUN_0087a011(int param_1,byte param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x58);
  for (iVar1 = 0x194; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  if ((param_2 & 2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00a20549();
  }
  FUN_0053bdeb(*(undefined4 *)(param_1 + 0x6b8),2,param_1 + 0x6b0);
                    /* WARNING: Subroutine does not return */
  FUN_008e7b19();
}

