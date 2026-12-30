// FUN_0095eac1 at 0095eac1

void __thiscall FUN_0095eac1(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_2 * 0xa8 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}

