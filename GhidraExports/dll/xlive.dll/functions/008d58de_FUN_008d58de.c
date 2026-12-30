// FUN_008d58de at 008d58de

int __fastcall FUN_008d58de(int *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  bVar3 = true;
  FUN_0044fc25(1,&DAT_00405dbc);
  bVar4 = true;
  bVar2 = true;
  local_c = 0;
  local_8 = 2;
  local_10 = 2;
  local_18 = 0;
  iVar6 = 0;
  do {
    if (!bVar2) {
      return iVar6;
    }
    if (0xef < local_18) {
      return iVar6;
    }
    if (1 < param_1[0xf]) {
      local_c = (**(code **)(*(int *)param_1[1] + 0x10))();
    }
    iVar5 = local_c;
    if (-1 < local_c) {
      iVar1 = param_1[0xf];
      if (iVar1 < 0) goto LAB_008d5a08;
      iVar5 = iVar6;
      if (1 < iVar1) {
        if (iVar1 == 2) {
          iVar6 = (**(code **)(*(int *)param_1[1] + 0x1c))();
          if (((iVar6 != 0) && (iVar5 = (**(code **)(*param_1 + 0x14))(), -1 < iVar5)) &&
             (iVar5 = FUN_008d4e35(), -1 < iVar5)) {
            param_1[0xf] = 3;
          }
        }
        else if (iVar1 < 3) {
LAB_008d5a08:
          iVar5 = -0x7fff0001;
        }
        else {
          if (4 < iVar1) {
            if (iVar1 != 5) goto LAB_008d5a08;
            if (param_1[0x1b] != 0) {
              iVar5 = FUN_008d4ee8(0x80158200);
              if ((iVar5 < 0) || (iVar6 = FUN_008d4e35(), iVar5 = iVar6, iVar6 < 0))
              goto LAB_008d5a12;
              param_1[0xf] = 4;
            }
          }
          if (bVar4) {
            local_8 = FUN_008d4bba();
          }
          iVar5 = local_8;
          if (bVar3) {
            if (local_8 < 0) goto LAB_008d5a12;
            local_10 = FUN_008d50f3();
          }
          if ((-1 < local_8) && (iVar5 = iVar6, local_10 < 0)) {
            iVar5 = local_10;
          }
        }
      }
    }
LAB_008d5a12:
    if ((param_1[0xf] < 3) || (local_8 != 2)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((param_1[0xf] < 3) || (local_10 != 2)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((((iVar5 == 2) || (bVar2 = false, local_c == 2)) || (bVar4)) || (bVar3)) {
      bVar2 = true;
    }
    local_18 = local_18 + 1;
    iVar6 = iVar5;
    if (iVar5 < 0) {
      return iVar5;
    }
  } while( true );
}

