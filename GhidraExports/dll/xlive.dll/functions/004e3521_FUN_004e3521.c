// FUN_004e3521 at 004e3521

undefined4 __thiscall FUN_004e3521(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 < *(ushort *)(param_1 + 0x28)) {
    puVar3 = (undefined4 *)(*(ushort *)(param_1 + 0x2a) * param_2 + *(int *)(param_1 + 0x30));
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_3 = *puVar3;
      puVar3 = puVar3 + 1;
      param_3 = param_3 + 1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80004005;
  }
  return uVar1;
}

