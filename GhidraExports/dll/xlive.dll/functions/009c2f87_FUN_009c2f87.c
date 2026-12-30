// FUN_009c2f87 at 009c2f87

void __thiscall FUN_009c2f87(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = FUN_009c2f35();
  if (((-1 < iVar2) && (puVar1 = (undefined4 *)*param_2, puVar1 != (undefined4 *)0x0)) &&
     (iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 8),puVar1[3]), -1 < iVar2)) {
    FUN_00883e75(*(undefined4 *)(param_1 + 0x10),*puVar1);
  }
  return;
}

