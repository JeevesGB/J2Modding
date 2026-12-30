// FUN_0044d71f at 0044d71f

void __fastcall FUN_0044d71f(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *local_80;
  int local_7c;
  int local_78;
  float local_74;
  int local_70;
  undefined1 local_6c [8];
  undefined1 local_64 [8];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_28 = 0;
  local_2c = 0;
  local_24 = 0;
  local_70 = *(int *)(DAT_007a08e8 + 0x48);
  FUN_004538da();
  iVar1 = *(int *)(DAT_007a08e8 + 0x88);
  local_78 = 0;
  if (0 < (int)((*(int **)(local_70 + 0x28))[1] - **(int **)(local_70 + 0x28) & 0xfffffffcU)) {
    do {
      iVar3 = FUN_0044ae7a(*(void **)(param_1 + 8),"MAP3D",-1);
      *(undefined4 *)(iVar3 + 0x170) = 1;
      local_18 = iVar3;
      local_10 = FUN_0044ae7a(*(void **)(param_1 + 8),"LapNumText",-1);
      FUN_00564ad0(local_10);
      local_c = FUN_0044ae7a(*(void **)(param_1 + 8),"LAPSMALLTEXT",-1);
      FUN_00564ad0(local_c);
      if (DAT_007a0958 == 0) {
        DAT_007a0958 = 1;
        local_44 = 0;
        local_48 = 0;
        local_4c = 0;
        if (DAT_007a58ac != 0) {
          FUN_00431f9e();
          FUN_00544990(iVar3,(int)local_5c);
          FUN_0042a282((int)local_5c);
          FUN_0042a282((int)local_6c);
        }
        local_7c = 0;
        if (0 < (int)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU)) {
          local_80 = &DAT_007a5b80;
          do {
            local_3c = 0;
            local_38 = 0x49742400;
            local_34 = 0;
            if (*(int *)(local_80 + 4) != 0) {
              FUN_00431f9e();
              FUN_00544990(iVar3,(int)local_54);
              FUN_0042a282((int)local_54);
              FUN_0042a282((int)local_64);
            }
            local_7c = local_7c + 1;
            local_80 = local_80 + 8;
          } while (local_7c < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2);
        }
      }
      local_80 = (undefined *)0x0;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
      if (0 < (int)(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) & 0xfffffffcU)) {
        do {
          iVar3 = *(int *)(iVar1 + 0xc);
          iVar2 = *(int *)(iVar1 + 8);
          if ((int)local_80 < 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_00466e86((int)local_80);
          }
          local_74 = (float)(((iVar3 - iVar2 >> 2) - *(int *)(*(int *)(iVar4 + 0x270) + 0x17c)) + 1)
                     * DAT_007733b4;
          FUN_00453602(&local_74);
          FUN_00453602(&local_74);
          local_80 = (undefined *)((int)local_80 + 1);
        } while ((int)local_80 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) >> 2);
      }
      local_14 = *(int *)(*(int *)(DAT_007a08e8 + 0x370) + 0x7c);
      if (local_14 == 0) {
        FUN_0056a230("MAP",0);
      }
      else {
        FUN_0056a3d0("MAP",0);
      }
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar3 * 0x24 + *(int *)(param_1 + 0x24)) {
        uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar5 = 1;
        }
        FUN_0045470c(uVar5);
      }
      iVar3 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar3 + 0x24;
      if (iVar3 != 0) {
        FUN_00453b41();
      }
      local_78 = local_78 + 1;
    } while (local_78 < (*(int **)(local_70 + 0x28))[1] - **(int **)(local_70 + 0x28) >> 2);
  }
  return;
}

