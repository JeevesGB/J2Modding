// FUN_0091a2ec at 0091a2ec

undefined4 __thiscall
FUN_0091a2ec(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_84 [64];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  local_20 = 0;
  local_24 = 0;
  local_28 = 0;
  local_2c = 0;
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_44 = 0x3f800000;
  local_30 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3a83126f;
  local_8 = 0x3f800000;
  D3DXMatrixMultiply(local_84,param_2 + 2,param_2 + 0x12);
  D3DXMatrixMultiply(local_84,local_84,&local_44);
  iVar1 = *DAT_00ab5d54;
  puVar3 = local_84;
  uVar2 = FUN_008d7f3e(param_2);
  uVar2 = (**(code **)(iVar1 + 0x20))
                    (DAT_00ab5d54,*(undefined4 *)(param_1 + 0x24),param_3,param_4,param_5,uVar2,
                     puVar3);
  (**(code **)(*param_2 + 0x14))(0);
  (**(code **)(*param_2 + 0x18))(0xffffffff);
  (**(code **)(*param_2 + 0x1c))();
  (**(code **)(*param_2 + 0x3c))(0);
  return uVar2;
}

