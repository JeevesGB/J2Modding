// FUN_009ccd59 at 009ccd59

undefined4 __thiscall FUN_009ccd59(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined2 local_24;
  int local_22;
  int iStack_1e;
  undefined2 uStack_1a;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  if (*param_2 == 0) {
    *param_3 = 1;
    (**(code **)(*(int *)param_1[2] + 0x18))();
    iVar2 = (**(code **)(*(int *)param_1[2] + 0x20))(&local_c);
    if (iVar2 != 0) {
      uVar6 = 0;
      uVar3 = (**(code **)(*param_1 + 0x20))(0);
      FUN_0094a4af(uVar3,uVar6);
      (**(code **)(*param_1 + 0x24))(1);
      FUN_00942c3e(param_1[0x37],0);
      iVar2 = (**(code **)(*(int *)param_1[2] + 0x10))();
      if (iVar2 == 0) {
        local_24 = 0;
        uStack_1a = 0;
        local_18 = 0;
        uStack_e = 0;
        local_22 = iVar2;
        iStack_1e = iVar2;
        uStack_16 = uStack_1a;
        local_14 = local_18;
        uStack_12 = uStack_1a;
        local_10 = local_18;
        (**(code **)(*param_1 + 0x38))(&local_24);
      }
      iVar2 = (**(code **)(*(int *)param_1[2] + 0x10))();
      if (iVar2 == 1) {
        iVar2 = (**(code **)(*(int *)param_1[2] + 0x2c))(0);
        if (iVar2 != 0) {
          (**(code **)(*param_1 + 0x38))(iVar2);
        }
      }
      else {
        uVar4 = (**(code **)(*(int *)param_1[2] + 0x10))();
        if (1 < uVar4) {
          local_18 = 0;
          uStack_16 = 0;
          local_14 = 0;
          uStack_12 = 0;
          local_10 = 0;
          uStack_e = 0;
          param_1[3] = 7;
          FUN_0087cfb6();
          uVar3 = *(undefined4 *)(param_1[2] + 0x5c);
          uVar6 = FUN_009d0306(L"IDS_ADDR_POSTALCODE_LOOKUP_LIST_TITLE");
          FUN_0087dcf1(&local_18,uVar6,uVar3);
          if (param_1[7] == 0) {
            param_3 = (undefined4 *)(**(code **)(*param_1 + 0x20))();
          }
          else {
            puVar5 = &param_3;
            uVar3 = (**(code **)(*param_1 + 0x20))(puVar5);
            FUN_00938ce7(uVar3,puVar5);
          }
          iVar2 = *param_1;
          uVar1 = (**(code **)(iVar2 + 0x1c))();
          local_8 = (**(code **)(iVar2 + 0x18))
                              (param_3,CONCAT22(uStack_16,local_18),param_1[2],param_1 + 5,uVar1);
          FUN_0087cfb6();
        }
      }
    }
  }
  else {
    local_8 = (**(code **)(*param_1 + 0x3c))(param_2,param_3);
  }
  return local_8;
}

