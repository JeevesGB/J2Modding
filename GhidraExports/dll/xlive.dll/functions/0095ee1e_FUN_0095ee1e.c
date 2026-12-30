// FUN_0095ee1e at 0095ee1e

int __thiscall FUN_0095ee1e(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_118 [16];
  undefined1 local_d8 [64];
  undefined4 local_98 [16];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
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
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_8;
  
  uVar2 = *param_2;
  local_8 = uVar2;
  FUN_00918a19(*(undefined4 *)(param_1 + 0xc));
  local_10 = FUN_0055efa6();
  FUN_00918a19(*(undefined4 *)(param_1 + 0x10));
  uVar3 = FUN_0055efa6();
  piVar1 = (int *)(param_1 + 0xf4);
  if (*piVar1 == 0) {
    iVar4 = FUN_0092bc98(uVar2,piVar1,local_10,uVar3);
  }
  else {
    iVar4 = FUN_00928b98(uVar2,*piVar1,local_10,uVar3);
  }
  if (-1 < iVar4) {
    iVar4 = FUN_00928da3(uVar2,*piVar1);
    if (-1 < iVar4) {
      FUN_009537dd(local_118);
      FUN_009537fe(local_98);
      FUN_009202fc(uVar2,local_d8);
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      local_2c = 0;
      local_34 = 0;
      local_38 = 0;
      local_3c = 0;
      local_40 = 0;
      local_48 = 0;
      local_4c = 0;
      local_50 = 0;
      local_54 = 0;
      local_1c = 0x3f800000;
      local_30 = 0x3f800000;
      local_44 = 0x3f800000;
      local_58 = 0x3f800000;
      D3DXMatrixInverse(&local_58,0,local_98);
      FUN_009202dd(uVar2,&local_58);
      FUN_0095a142(param_2,local_18);
      FUN_0095a649(param_2,0);
      FUN_00953599(param_2,local_18);
      FUN_00928ee1(uVar2,*piVar1);
      FUN_009202dd(uVar2,local_d8);
      puVar5 = local_118;
      puVar6 = (undefined4 *)(param_1 + 100);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar5 = local_98;
      puVar6 = (undefined4 *)(param_1 + 0xa4);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_009202be(local_8,(undefined4 *)(param_1 + 100));
      FUN_00959f90(local_8);
      FUN_00920262(local_8);
      iVar4 = 0;
    }
  }
  return iVar4;
}

