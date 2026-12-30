// FUN_00924e2c at 00924e2c

int __fastcall FUN_00924e2c(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint local_44;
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
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  uVar2 = *(uint *)(param_1 + 0x88);
  local_44 = 1;
  local_8 = (int *)0x0;
  local_c = 0;
  if ((uVar2 & 0x10) == 0) {
    local_44 = 0x11;
  }
  if ((uVar2 & 0x20) == 0) {
    local_44 = local_44 | 4;
  }
  local_34 = 0;
  local_28 = 0;
  local_24 = 0;
  local_3c = *(undefined4 *)(&DAT_00456068 + (uVar2 >> 2 & 3) * 4);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_40 = *(undefined4 *)(&DAT_00456068 + (uVar2 & 3) * 4);
  local_14 = 0x7f7fffff;
  local_38 = 1;
  local_30 = 1;
  local_2c = 1;
  local_10 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x6c))
                       (*(int **)(param_1 + 0x14c),&local_44,&local_8);
  if (-1 < local_10) {
    local_10 = FUN_00924d07(local_8,local_8,&local_c);
    if (local_10 < 0) {
      (**(code **)(*local_8 + 8))(local_8);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x70))(*(int **)(param_1 + 0x14c),0,1,&local_8);
      if (*(int *)(param_1 + 0x3a4) != 0) {
        if (*(int *)(param_1 + 0x3a8) != 0) {
          piVar1 = (int *)(*(int *)(param_1 + 0x3a8) + 0xc);
          *piVar1 = *piVar1 + -1;
        }
        piVar1 = *(int **)(param_1 + 0x3a4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
        }
        *(undefined4 *)(param_1 + 0x3a4) = 0;
      }
      *(uint *)(param_1 + 0x2dc) = *(uint *)(param_1 + 0x2dc) & 0xfffffffd;
      *(int **)(param_1 + 0x3a4) = local_8;
      *(undefined4 *)(param_1 + 0x3a8) = local_c;
      local_10 = 0;
    }
  }
  return local_10;
}

