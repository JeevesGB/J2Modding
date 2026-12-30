// FUN_008d50f3 at 008d50f3

uint __fastcall FUN_008d50f3(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *local_c;
  uint local_8;
  
  FUN_0044fc25(1,&DAT_00405dbc);
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 0xbc);
  bVar2 = true;
  if (0 < *(int *)(param_1 + 0x44)) {
    uVar4 = Ordinal_1083(param_1 + 0xa0,&local_c,0);
    if (uVar4 == 0x3e4) {
      return local_8;
    }
    if (uVar4 != 0) {
      if (local_c == (undefined4 *)0x0) {
        local_8 = uVar4;
        if (0 < (int)uVar4) {
          local_8 = uVar4 & 0xffff | 0x80070000;
        }
      }
      else {
        local_8 = (uint)local_c | 0x801c0000;
      }
      if ((int)local_8 < 0) {
        return local_8;
      }
    }
  }
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 0:
    local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))
                        (*(undefined4 *)(param_1 + 0x1c4),0x18,param_1 + 0xa0);
    if ((int)local_8 < 0) {
      return local_8;
    }
    *(undefined4 *)(param_1 + 0x44) = 1;
    break;
  case 1:
    uVar4 = FUN_0099d267();
    if (uVar4 < 0x19) {
      local_8 = 0x80158207;
    }
    if ((int)local_8 < 0) {
      return local_8;
    }
    iVar8 = FUN_008e75e7();
    if (iVar8 != 500) {
      if (*(int *)(param_1 + 0x40) != 2) {
        local_8 = 0x80158203;
      }
      if ((int)local_8 < 0) {
        return local_8;
      }
      iVar8 = (**(code **)(*piVar1 + 8))();
      iVar5 = FUN_004ec59e();
      if ((iVar5 != *(int *)(param_1 + 0x78)) || (iVar5 != iVar8)) {
        local_8 = 0x80158202;
      }
      if ((int)local_8 < 0) {
        return local_8;
      }
      iVar8 = FUN_008e75e7();
      (**(code **)(*piVar1 + 0x20))();
      iVar5 = FUN_008e75e7();
      if (iVar5 == 100) {
        iVar5 = 0x12d;
      }
      else if (iVar5 == 0x65) {
        iVar5 = 0x12e;
      }
      else if (iVar5 == 0x66) {
        iVar5 = 0x12f;
      }
      else if (iVar5 == 0x67) {
        iVar5 = 0x130;
      }
      else if (iVar5 == 0x68) {
        iVar5 = 0x131;
      }
      else if (iVar5 == 0x69) {
        iVar5 = 0x132;
      }
      else {
        iVar5 = 0;
      }
      if (iVar8 != iVar5) {
        local_8 = 0x80158203;
      }
      if ((int)local_8 < 0) {
        return local_8;
      }
      (**(code **)(*piVar1 + 0x24))(3);
    }
    iVar8 = *(int *)(param_1 + 0x1c4) + 0x18;
    iVar5 = FUN_008e75e7();
    if (iVar5 < 0x130) {
      if (iVar5 == 0x12f) {
        uVar4 = FUN_0099d267();
        if (uVar4 < 0x20) {
          local_8 = 0x80158207;
        }
        if ((int)local_8 < 0) {
          return local_8;
        }
        local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(iVar8,8,param_1 + 0xa0);
        if ((int)local_8 < 0) {
          return local_8;
        }
        *(undefined4 *)(param_1 + 0x44) = 4;
        break;
      }
      if (iVar5 != 300) {
        if (iVar5 == 0x12d) {
          iVar5 = FUN_0099d267();
          if (iVar5 != 0x1c) {
            local_8 = 0x80158207;
          }
          if ((int)local_8 < 0) {
            return local_8;
          }
          local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(iVar8,4,param_1 + 0xa0);
          if ((int)local_8 < 0) {
            return local_8;
          }
          *(undefined4 *)(param_1 + 0x44) = 3;
          break;
        }
        if (iVar5 != 0x12e) {
          return 0x80158204;
        }
      }
    }
    else if (iVar5 != 0x130) {
      if (iVar5 < 0x131) {
        return 0x80158204;
      }
      if (iVar5 < 0x133) {
        return 0x80004001;
      }
      if (iVar5 != 500) {
        return 0x80158204;
      }
      uVar4 = FUN_0099d267();
      if (uVar4 < 0x1c) {
        local_8 = 0x80158207;
      }
      if ((int)local_8 < 0) {
        return local_8;
      }
      iVar5 = FUN_008e7ed0(*(undefined4 *)(param_1 + 0x134));
      if (iVar5 == 0) {
        *(undefined4 *)(param_1 + 0x44) = 0xd;
        iVar8 = FUN_0099d267();
        *(int *)(param_1 + 0x3dc) = iVar8 + -0x18;
        break;
      }
      local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(iVar8,4,param_1 + 0xa0);
      if ((int)local_8 < 0) {
        return local_8;
      }
      goto LAB_008d5790;
    }
    iVar5 = FUN_0099d267();
    if (iVar5 != 0x1c) {
      local_8 = 0x80158207;
    }
    if ((int)local_8 < 0) {
      return local_8;
    }
    local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(iVar8,4,param_1 + 0xa0);
    if ((int)local_8 < 0) {
      return local_8;
    }
    *(undefined4 *)(param_1 + 0x44) = 2;
    break;
  case 2:
    uVar7 = FUN_008e7b15();
    (**(code **)(*piVar1 + 0x14))(1,uVar7);
    FUN_008d494c();
    goto LAB_008d5480;
  case 3:
    if ((*(int *)(param_1 + 0x3c) != 4) && (*(int *)(param_1 + 0x3c) != 3)) {
      return 0x80158203;
    }
    FUN_008d494c();
    uVar4 = FUN_008e7b15();
    (**(code **)(*piVar1 + 0x14))(1,uVar4);
    if (-1 < (int)uVar4) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 5;
      uVar4 = local_8;
      if (*(int *)(param_1 + 0x6c) == 0) {
        uVar7 = FUN_008d47da();
        *(undefined4 *)(param_1 + 0x134) = uVar7;
        uVar4 = local_8;
      }
    }
    goto LAB_008d5487;
  case 4:
    local_c = (undefined4 *)FUN_008e7b15();
    if (-1 < (int)local_c) {
      *(undefined4 *)(param_1 + 0x44) = 5;
      goto switchD_008d5181_caseD_5;
    }
    uVar4 = FUN_0099d267();
    if ((0x20 < uVar4) || (iVar8 = FUN_008e7e4a(), iVar8 != 0)) {
      local_8 = 0x80158207;
    }
    FUN_008d494c();
    (**(code **)(*piVar1 + 0x14))(1,local_c);
LAB_008d5480:
    (**(code **)(*piVar1 + 0x2c))();
    uVar4 = local_8;
    goto LAB_008d5487;
  case 5:
switchD_008d5181_caseD_5:
    iVar8 = FUN_008e7e4a();
    if (iVar8 != 0) {
      local_8 = (**(code **)(*piVar1 + 0x30))(&local_c);
      if (-1 < (int)local_8) {
        local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(local_c,0x14,param_1 + 0xa0);
        if ((int)local_8 < 0) {
          return local_8;
        }
        FUN_008e7e4e();
        *(undefined4 *)(param_1 + 0x44) = 6;
        break;
      }
      goto LAB_008d5761;
    }
    (**(code **)(*piVar1 + 0x14))(1,0);
    FUN_008d494c();
    FUN_005431b5(piVar1);
    uVar4 = local_8;
LAB_008d5487:
    local_8 = uVar4;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    break;
  case 6:
    local_8 = (**(code **)(*piVar1 + 0x30))(&local_c);
    if ((int)local_8 < 0) {
      return local_8;
    }
    iVar8 = FUN_008e7ea4();
    if (iVar8 != 0) {
      uVar4 = (**(code **)(*piVar1 + 0x34))();
      uVar6 = FUN_008e7ea4();
      if (uVar4 < uVar6) {
        return 0x80158201;
      }
      iVar8 = **(int **)(param_1 + 4);
      uVar7 = FUN_008e7ea4(param_1 + 0xa0);
      uVar7 = FUN_008e7ea0(uVar7);
      local_8 = (**(code **)(iVar8 + 0x14))(uVar7);
    }
    if ((int)local_8 < 0) {
      return local_8;
    }
    *(undefined4 *)(param_1 + 0x44) = 7;
    break;
  case 7:
    local_8 = (**(code **)(*piVar1 + 0x38))();
    *(undefined4 *)(param_1 + 0x44) = 5;
    break;
  default:
    local_8 = 0x8000ffff;
    break;
  case 9:
    iVar8 = FUN_008e7b15();
    if (iVar8 != 0) {
      local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(param_1 + 0x1c8,0x14,param_1 + 0xa0);
      if ((int)local_8 < 0) {
        return local_8;
      }
      FUN_008e7e6e();
      *(undefined4 *)(param_1 + 0x44) = 10;
      break;
    }
    goto LAB_008d56a5;
  case 10:
    puVar9 = (undefined4 *)(param_1 + 0x140);
    puVar10 = puVar9;
    uVar7 = FUN_008e75e7(puVar9);
    uVar3 = FUN_008e7e9b(uVar7);
    local_8 = FUN_008d4dde(uVar3,uVar7,puVar10);
    if ((int)local_8 < 0) {
      return local_8;
    }
    local_8 = (**(code **)(*(int *)*puVar9 + 0x10))(&local_c);
    if (-1 < (int)local_8) {
      puVar9 = (undefined4 *)(param_1 + 0x1c8);
      for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
        *local_c = *puVar9;
        puVar9 = puVar9 + 1;
        local_c = local_c + 1;
      }
      iVar8 = FUN_008e7ea4();
      if (iVar8 != 0) {
        uVar4 = (**(code **)(**(int **)(param_1 + 0x140) + 0x14))();
        uVar6 = FUN_008e7ea4();
        if (uVar4 < uVar6) {
          return 0x80158201;
        }
        iVar8 = **(int **)(param_1 + 4);
        uVar7 = FUN_008e7ea4(param_1 + 0xa0);
        uVar7 = FUN_008e7ea0(uVar7);
        local_8 = (**(code **)(iVar8 + 0x14))(uVar7);
      }
      if ((int)local_8 < 0) {
        return local_8;
      }
      *(undefined4 *)(param_1 + 0x44) = 0xc;
      break;
    }
LAB_008d5761:
    if (local_8 == 0x8000000a) {
      local_8 = 0;
      bVar2 = false;
    }
    break;
  case 0xc:
    iVar8 = **(int **)(param_1 + 0x140);
    uVar7 = FUN_008d47da();
    local_8 = (**(code **)(iVar8 + 0x18))(uVar7);
LAB_008d5790:
    *(undefined4 *)(param_1 + 0x44) = 9;
    break;
  case 0xd:
    uVar4 = *(uint *)(param_1 + 0x3dc);
    if (uVar4 != 0) {
      uVar6 = 0x200;
      if (uVar4 < 0x201) {
        uVar6 = uVar4;
      }
      local_8 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(param_1 + 0x1dc,uVar6,param_1 + 0xa0);
      *(int *)(param_1 + 0x3dc) = *(int *)(param_1 + 0x3dc) - uVar6;
      break;
    }
LAB_008d56a5:
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if ((-1 < (int)local_8) && (bVar2)) {
    local_8 = 2;
  }
  return local_8;
}

