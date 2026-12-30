// FUN_00924f45 at 00924f45

void __fastcall FUN_00924f45(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int *local_50;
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
  undefined4 local_18;
  undefined4 local_14;
  byte local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = *(int *)(param_1 + 0xac);
  local_50 = (int *)0x0;
  local_5c = 0;
  local_54 = 1;
  local_58 = 5;
  uVar4 = 6;
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      local_58 = 1;
      uVar4 = 3;
    }
    else {
      if (iVar3 == 3) {
        local_54 = 4;
      }
      else {
        if (iVar3 != 4) {
          if (iVar3 == 5) {
            uVar4 = 2;
          }
          else {
            if (iVar3 != 6) goto LAB_009250c7;
            uVar4 = 2;
            local_54 = 2;
          }
          goto LAB_00924fb5;
        }
        local_54 = 5;
      }
      uVar4 = 2;
      local_58 = 2;
    }
  }
LAB_00924fb5:
  uVar2 = *(uint *)(param_1 + 0xb0);
  local_10 = 0xf;
  if (uVar2 != 0) {
    if ((uVar2 & 8) == 0) {
      local_10 = 7;
    }
    if ((uVar2 & 1) == 0) {
      local_10 = local_10 & 0xfe;
    }
    if ((uVar2 & 2) == 0) {
      local_10 = local_10 & 0xfd;
    }
    if ((uVar2 & 4) == 0) {
      local_10 = local_10 & 0xfb;
    }
  }
  local_20 = local_54;
  local_4c = 0;
  local_48 = 1;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = local_58;
  local_1c = 5;
  local_18 = 6;
  local_14 = 1;
  local_f = 0xf;
  local_e = 0xf;
  local_d = 0xf;
  local_c = 0xf;
  local_b = 0xf;
  local_a = 0xf;
  local_9 = 0xf;
  local_24 = uVar4;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x60))
                    (*(int **)(param_1 + 0x14c),&local_4c,&local_50);
  if (-1 < iVar3) {
    iVar3 = FUN_00924d07(local_50,local_50,&local_5c);
    if (iVar3 < 0) {
      (**(code **)(*local_50 + 8))(local_50);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x7c))
                (*(int **)(param_1 + 0x14c),local_50,0,0xffffffff);
      if (*(int *)(param_1 + 0x39c) != 0) {
        if (*(int *)(param_1 + 0x3a0) != 0) {
          piVar1 = (int *)(*(int *)(param_1 + 0x3a0) + 0xc);
          *piVar1 = *piVar1 + -1;
        }
        (**(code **)(**(int **)(param_1 + 0x39c) + 8))(*(int **)(param_1 + 0x39c));
      }
      *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffffe;
      *(int **)(param_1 + 0x39c) = local_50;
      *(undefined4 *)(param_1 + 0x3a0) = local_5c;
    }
  }
LAB_009250c7:
  FUN_0045228a();
  return;
}

