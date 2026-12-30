// FUN_0089b846 at 0089b846

int __thiscall FUN_0089b846(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar1 = param_3;
  local_10 = *(int *)(DAT_00a79abc + 0x68);
  *param_3 = 0;
  local_8 = 0;
  local_c = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    return 0;
  }
  if (param_2 == *(int *)(param_1 + 8)) {
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    FUN_00938acc(*(undefined4 *)(param_1 + 4));
    FUN_0093c24b(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x28) = 6;
    *puVar1 = 1;
    return local_8;
  }
  if (param_2 == *(int *)(param_1 + 0xc)) {
    param_3 = (undefined4 *)FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0xf);
    local_14 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x11);
    local_10 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x10);
    uVar9 = 2;
    pcVar8 = FUN_0089b669;
    uVar7 = 1;
    puVar6 = &local_14;
    uVar5 = 2;
    uVar4 = param_3;
    uVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0xc));
    local_8 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar2,uVar4,uVar5,puVar6,uVar7,pcVar8,uVar9)
    ;
    DAT_00a79ac8 = 1;
LAB_0089ba2e:
    *puVar1 = 1;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x28) = 0xc;
    }
    else if (param_2 == *(int *)(param_1 + 0x10)) {
      if (local_10 == 9) {
LAB_0089b9f0:
        param_3 = (undefined4 *)PTR_u_InfoUpsellLive_xur_00a695d0;
        uVar4 = FUN_008c49ac(*(undefined4 *)(param_1 + 4));
        local_8 = FUN_0093c158(uVar4,param_3,0,&param_2);
        if (-1 < local_8) {
          local_8 = FUN_0093c4c9(*(undefined4 *)(param_1 + 4),0,param_2,
                                 *(undefined4 *)(DAT_00a79abc + 0x58));
        }
        goto LAB_0089ba2e;
      }
      *(undefined4 *)(param_1 + 0x28) = 0xe;
    }
    else {
      if (param_2 != *(int *)(param_1 + 0x1c)) {
        param_3 = (undefined4 *)FUN_0089b686();
        iVar3 = FUN_009d039c();
        if (iVar3 == 0) {
          return local_8;
        }
        if (local_10 == 9) {
          local_c = 1;
        }
        else {
          iVar3 = FUN_009d0398();
          if (iVar3 == 1) {
            *(undefined4 *)(param_1 + 0x28) = 10;
          }
          else {
            if (iVar3 == 2) {
              *(undefined4 *)(param_1 + 0x28) = 9;
            }
            if (iVar3 == 3) {
              *(undefined4 *)(param_1 + 0x28) = 0xb;
            }
          }
          FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
          FUN_00938acc(*(undefined4 *)(param_1 + 4));
          FUN_0093c24b(*(undefined4 *)(param_1 + 4));
          *puVar1 = 1;
        }
        FUN_009d0393();
        if (local_c == 0) {
          return local_8;
        }
        goto LAB_0089b9f0;
      }
      *(undefined4 *)(param_1 + 0x28) = 7;
    }
    FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
    FUN_00938acc(*(undefined4 *)(param_1 + 4));
    FUN_0093c24b(*(undefined4 *)(param_1 + 4));
    *puVar1 = 1;
  }
  return local_8;
}

