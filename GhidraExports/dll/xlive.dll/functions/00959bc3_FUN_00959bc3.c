// FUN_00959bc3 at 00959bc3

undefined4 __thiscall FUN_00959bc3(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = param_1[1];
  if ((param_1[2] == iVar1) || (iVar1 == 0)) {
    uVar2 = 0x8007007a;
  }
  else {
    puVar4 = (undefined4 *)(((param_1[3] + param_1[2]) % iVar1) * 0x14 + *param_1);
    for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1[2] = param_1[2] + 1;
    uVar2 = 0;
  }
  return uVar2;
}

