// FUN_004273be at 004273be

void __fastcall FUN_004273be(int param_1)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  iVar1 = *(int *)(in_EAX + 0xe8);
  piVar2 = FUN_00414bc8(param_1);
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    FUN_0056f0c0();
  }
  FUN_00491963();
  FUN_00418d12(iVar3);
  local_28 = local_18;
  local_20 = local_10;
  local_24 = local_14 - 200.0;
  local_14 = local_14 + 100.0;
  FUN_006292f0(&local_28,&local_18,&local_38,2,(undefined4 *)0x0);
  *(float *)(iVar1 + 0x38) = local_38;
  *(undefined4 *)(iVar1 + 0x48) = local_34;
  *(undefined4 *)(iVar1 + 0x58) = local_30;
  puVar4 = (undefined4 *)(iVar1 + 0x2c);
  puVar5 = (undefined4 *)(*(int *)(in_EAX + 0xe8) + 0x2c);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_005b64f0();
  FUN_0056f0d0();
  return;
}

