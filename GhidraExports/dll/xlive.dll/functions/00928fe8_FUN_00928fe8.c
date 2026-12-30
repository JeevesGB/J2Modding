// FUN_00928fe8 at 00928fe8

int FUN_00928fe8(undefined4 param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = (float)*(int *)(param_2 + 0x14);
  local_8 = (float)*(int *)(param_2 + 0x18);
  local_14 = local_c / (float)*(int *)(param_2 + 0xc);
  local_10 = local_8 / (float)*(int *)(param_2 + 0x10);
  fVar2 = (float10)FUN_00920682(param_1);
  local_38 = (float)fVar2;
  local_58 = -local_38;
  local_54 = local_8 - local_38;
  local_50 = 0;
  local_4c = local_10;
  local_40 = 0;
  local_3c = 0;
  local_38 = local_c - local_38;
  local_30 = local_14;
  local_2c = local_10;
  local_20 = local_14;
  local_1c = 0;
  local_48 = local_58;
  local_44 = local_58;
  local_34 = local_54;
  local_28 = local_38;
  local_24 = local_58;
  local_18 = local_58;
  local_8 = local_54;
  iVar1 = FUN_0092031b(param_1,*(undefined4 *)(param_2 + 8),10);
  if (-1 < iVar1) {
    FUN_00920651(param_1,1,2,&local_58,4);
  }
  return iVar1;
}

