// FUN_0042d12e at 0042d12e

void FUN_0042d12e(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_40 [8];
  undefined4 local_38 [13];
  
  if (*(int *)(param_1 + 0xec) != 0) {
    if (*(int *)(param_1 + 0xbc) != 0) {
      FUN_00431f9e();
      FUN_005b68f0(*(int *)(param_1 + 0xbc),(int)local_40);
      FUN_0042a282((int)local_40);
    }
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_006601e0();
    }
    *(undefined4 *)(param_1 + 0xec) = 0;
    FUN_0040d768(*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0xe4) + 0xb00);
    *pbVar1 = *pbVar1 & ~*(byte *)(param_1 + 0xe8);
  }
  local_38[0] = 0x3f800000;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0x3f800000;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0x3f800000;
  local_38[0xb] = 0;
  puVar3 = local_38;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x2c);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_005b64f0();
  FUN_0049cb53(*(int *)(param_1 + 0xc));
  FUN_0040d768(*(int *)(param_1 + 0xc));
  FUN_0040d741(*(int *)(param_1 + 0xc));
  return;
}

