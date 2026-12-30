// FUN_0099697a at 0099697a

void FUN_0099697a(ushort *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 local_20;
  uint local_1c [4];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_1c[0] = (uint)*param_1;
  local_1c[1] = *(uint *)(param_1 + 4);
  local_1c[2] = (uint)param_1[6];
  local_1c[3] = *(uint *)(param_1 + 8) | param_2;
  local_c = *param_3;
  local_8 = param_3[1];
  local_20 = 0x1c;
  FUN_00995ee9(&local_20);
  return;
}

