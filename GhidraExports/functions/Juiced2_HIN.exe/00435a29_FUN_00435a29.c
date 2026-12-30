// FUN_00435a29 at 00435a29

void FUN_00435a29(int param_1)

{
  uint uVar1;
  int iVar2;
  uint local_14;
  char local_10 [4];
  undefined2 local_c;
  char local_5;
  
  if (*(int *)(param_1 + 0x5a8) == 0) {
    iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x4c))(0xf);
    if ((iVar2 == 0) && (*(int *)(param_1 + 0x5b0) == 0)) {
      uVar1 = (uint)(*(int *)(param_1 + 0x5ac) != 0);
    }
    else {
      uVar1 = (uint)(*(int *)(param_1 + 0x5ac) == 0);
    }
  }
  else {
    uVar1 = 2;
  }
  if (uVar1 != *(uint *)(param_1 + 0x5a4)) {
    *(uint *)(param_1 + 0x5a4) = uVar1;
    local_10[0] = 'B';
    local_10[1] = 'A';
    local_10[2] = 0;
    local_c = 0x41;
    if (uVar1 == 0) {
      local_14 = 0;
      do {
        local_10[1] = (char)local_14 + 'A';
        iVar2 = FUN_0056a1a0(local_10,0);
        if (iVar2 != 0) {
          local_c = CONCAT11(local_c._1_1_,(char)local_14 + 'a');
          FUN_00564960();
        }
        local_14 = local_14 + 1;
      } while (local_14 < 0x1a);
    }
    else if (uVar1 == 1) {
      local_14 = 0;
      do {
        local_5 = (char)local_14 + 'A';
        local_10[1] = local_5;
        iVar2 = FUN_0056a1a0(local_10,0);
        if (iVar2 != 0) {
          local_c = CONCAT11(local_c._1_1_,local_5);
          FUN_00564960();
        }
        local_14 = local_14 + 1;
      } while (local_14 < 0x1a);
    }
    else if (uVar1 == 2) {
      FUN_0056a1a0("BQ",0);
      FUN_00564960();
      FUN_0056a1a0("BW",0);
      FUN_00564960();
      FUN_0056a1a0("BE",0);
      FUN_00564960();
      FUN_0056a1a0("BR",0);
      FUN_00564960();
      FUN_0056a1a0("BT",0);
      FUN_00564960();
      FUN_0056a1a0("BY",0);
      FUN_00564960();
      FUN_0056a1a0("BU",0);
      FUN_00564960();
      FUN_0056a1a0("BI",0);
      FUN_00564960();
      FUN_0056a1a0("BO",0);
      FUN_00564960();
      FUN_0056a1a0("BP",0);
      FUN_00564960();
      FUN_0056a1a0("BA",0);
      FUN_00564960();
      FUN_0056a1a0("BS",0);
      FUN_00564960();
      FUN_0056a1a0("BD",0);
      FUN_00564960();
      FUN_0056a1a0("BF",0);
      FUN_00564960();
      FUN_0056a1a0("BG",0);
      FUN_00564960();
      FUN_0056a1a0("BH",0);
      FUN_00564960();
      FUN_0056a1a0("BJ",0);
      FUN_00564960();
      FUN_0056a1a0("BK",0);
      FUN_00564960();
      FUN_0056a1a0("BL",0);
      FUN_00564960();
      FUN_0056a1a0("BZ",0);
      FUN_00564960();
      FUN_0056a1a0("BX",0);
      FUN_00564960();
      FUN_0056a1a0("BC",0);
      FUN_00564960();
      FUN_0056a1a0("BV",0);
      FUN_00564960();
      FUN_0056a1a0("BB",0);
      FUN_00564960();
      FUN_0056a1a0("BN",0);
      FUN_00564960();
      FUN_0056a1a0("BM",0);
      FUN_00564960();
    }
    FUN_0043595c(param_1);
  }
  return;
}

