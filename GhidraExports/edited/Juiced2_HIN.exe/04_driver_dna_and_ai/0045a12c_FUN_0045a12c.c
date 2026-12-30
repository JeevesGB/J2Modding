// FUN_0045a12c at 0045a12c

void FUN_0045a12c(int param_1,int param_2)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 local_64;
  float local_58;
  float local_48;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_0045b4d3(param_1);
  FUN_0045d6a0();
  iVar6 = *(int *)(*(int *)(DAT_007992bc + 0x5c) + 8 + in_EAX * 0x10);
  pfVar2 = (float *)(param_2 * 0x20 + iVar6);
  local_34 = pfVar2[4];
  local_14 = *pfVar2;
  local_10 = pfVar2[1];
  local_c = pfVar2[2];
  local_30 = pfVar2[5];
  local_2c = pfVar2[6];
  local_24 = local_14 * 0.01;
  local_20 = local_10 * 0.01;
  local_1c = local_c * 0.01;
  FUN_0065ed80(iVar6,&local_24);
  FUN_00458247();
  FUN_0065faf0(*(int *)(param_1 + 0x1a8));
  fVar1 = local_14;
  iVar6 = *(int *)(param_1 + 0x18);
  puVar4 = (undefined4 *)
           ((uint)(*(uint *)(iVar6 + 0xc4) < *(uint *)(iVar6 + 200)) * 0x30 + iVar6 + 100);
  puVar5 = &local_64;
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = (undefined8 *)((int)puVar5 + 4);
  }
  local_58 = fVar1;
  local_48 = local_10;
  local_38 = local_c;
  FUN_005b69d0(&local_64);
  local_2c = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  FUN_0065f7d0();
  local_2c = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  FUN_0065f940();
  iVar6 = extraout_ECX;
  iVar3 = extraout_ECX;
  FUN_0042a234();
  FUN_005c4ca0(iVar6,iVar3);
  FUN_0048aefb(extraout_ECX_00);
  return;
}

