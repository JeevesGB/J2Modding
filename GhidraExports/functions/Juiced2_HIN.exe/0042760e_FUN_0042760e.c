// FUN_0042760e at 0042760e

void __fastcall FUN_0042760e(int param_1)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = *(int *)(in_EAX + 0xf0);
  piVar2 = FUN_00414bc8(param_1);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  FUN_00419016(&local_14,*(undefined4 *)(*(int *)(iVar3 + 0x14) + 8),*(uint *)(iVar3 + 0xc));
  *(undefined4 *)(iVar1 + 0x38) = local_14;
  *(undefined4 *)(iVar1 + 0x48) = local_10;
  *(undefined4 *)(iVar1 + 0x58) = local_c;
  puVar4 = (undefined4 *)(iVar1 + 0x2c);
  puVar5 = (undefined4 *)(*(int *)(in_EAX + 0xf0) + 0x2c);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_005b64f0();
  FUN_0056f0d0();
  return;
}

