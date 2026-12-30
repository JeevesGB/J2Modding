// FUN_0047772a at 0047772a

void __thiscall FUN_0047772a(void *this,float param_1,int param_2,float param_3,int param_4)

{
  int *piVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34 [12];
  
  piVar1 = (int *)(in_EAX + 0x24 + (int)this * 8);
  local_3c = 0x3f800000;
  local_50 = 0x3f800000;
  local_64 = 0x3f800000;
  local_44 = 0;
  local_54 = 0;
  local_40 = 0;
  local_60 = 0;
  local_4c = 0;
  local_5c = 0;
  local_38 = 0;
  local_48 = 0;
  local_58 = 0;
  if (*piVar1 != 0) {
    local_34[0] = 1.0;
    local_34[1] = 0.0;
    local_34[2] = 0.0;
    local_34[3] = 0.0;
    local_34[4] = 0.0;
    local_34[5] = 1.0;
    local_34[6] = 0.0;
    local_34[7] = 0.0;
    local_34[8] = 0.0;
    local_34[9] = 0.0;
    local_34[10] = 1.0;
    local_34[0xb] = 0.0;
    if (param_2 == 0) {
      FUN_0040d38e(param_1);
    }
    else if (param_2 == 1) {
      FUN_0040d3ff(param_1);
    }
    else if (param_2 == 2) {
      FUN_0040d46e(param_1);
    }
    local_64 = 0x3f800000;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0x3f800000;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0x3f800000;
    local_38 = 0;
    if (param_4 == 0) {
      FUN_0040d38e(param_3);
    }
    else if (param_4 == 1) {
      FUN_0040d3ff(param_3);
    }
    else if (param_4 == 2) {
      FUN_0040d46e(param_3);
    }
    puVar2 = (undefined4 *)FUN_0040d4db(&local_64,local_34);
    puVar4 = (undefined4 *)(*piVar1 + 0x2c);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005b64f0();
    FUN_0049cb53(*piVar1);
  }
  return;
}

