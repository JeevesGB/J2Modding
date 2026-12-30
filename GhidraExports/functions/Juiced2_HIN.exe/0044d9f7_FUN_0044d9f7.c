// FUN_0044d9f7 at 0044d9f7

void __thiscall FUN_0044d9f7(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  undefined1 auStack_cc [4];
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  int local_a4;
  int local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  float local_88;
  float local_84;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_68;
  float local_64;
  float local_58;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_cc;
  if (((*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0x24 != 0) &&
     (*(int *)((int)this + 0x20) == param_1)) {
    local_a0 = *(int *)(DAT_007a08e8 + 0x48);
    local_b8 = 0;
    if (0 < (int)((*(int **)(local_a0 + 0x28))[1] - **(int **)(local_a0 + 0x28) & 0xfffffffcU)) {
      local_c0 = 0;
      do {
        iVar6 = local_c0;
        local_c8 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
        if (local_c8 != 0) {
          iVar1 = FUN_004872a5(*(int *)(local_c8 + 0x270));
          if ((iVar1 < 1) || (*(short *)(DAT_007992b4 + 2) < iVar1)) {
            iVar3 = (int)*(short *)(DAT_007992b4 + 2);
            if (iVar1 <= iVar3) {
              FUN_00570730(iVar3,local_2c,"0");
              goto LAB_0044dac9;
            }
          }
          else {
            FUN_00570730(DAT_007992b4,local_2c,"%d");
LAB_0044dac9:
            FUN_00564960();
            iVar3 = extraout_ECX;
          }
          FUN_00570730(iVar3,local_2c,"/%d");
          FUN_00564960();
        }
        if ((*(int *)(iVar6 + 0x14 + *(int *)((int)this + 0x24)) != 0) && (local_c8 != 0)) {
          iVar6 = *(int *)(DAT_007a08e8 + 0x88);
          local_a4 = iVar6;
          FUN_0040e148(local_c8);
          local_58 = *(float *)(*(int *)(local_c8 + 0x1a8) + 0xea4);
          local_c8 = 0;
          local_bc = 1;
          if (0 < (int)(*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) & 0xfffffffcU)) {
            do {
              if (local_c8 < 0) {
                local_c4 = 0;
              }
              else {
                local_c4 = FUN_00466e86(local_c8);
              }
              puVar2 = (undefined4 *)FUN_0040e148(local_c4);
              local_9c = *puVar2;
              local_98 = (float)puVar2[1];
              local_94 = puVar2[2];
              iVar1 = *(int *)(local_c4 + 0x1a8);
              local_b4 = *(float *)(iVar1 + 0xea0);
              local_b0 = *(float *)(iVar1 + 0xea4);
              local_ac = *(float *)(iVar1 + 0xea8);
              local_c4 = FUN_0044ae35(local_bc);
              local_bc = local_bc + 1;
              if (local_c4 != 0) {
                *(undefined4 *)(local_c4 + 0x78) = 0x40400000;
                iVar1 = *(int *)(iVar6 + 0xc);
                iVar6 = *(int *)(iVar6 + 8);
                if (local_c8 < 0) {
                  iVar3 = 0;
                }
                else {
                  iVar3 = FUN_00466e86(local_c8);
                }
                iVar5 = local_c8 * 4;
                *(float *)(iVar5 + *(int *)((int)this + 0x44)) =
                     (float)(((iVar1 - iVar6 >> 2) - *(int *)(*(int *)(iVar3 + 0x270) + 0x17c)) + 1)
                     * 200.0;
                pfVar4 = (float *)(*(int *)((int)this + 0x34) + iVar5);
                *pfVar4 = (*(float *)(*(int *)((int)this + 0x44) + iVar5) - *pfVar4) *
                          *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0 + *pfVar4;
                local_98 = *(float *)(iVar5 + *(int *)((int)this + 0x34)) + local_98;
                FUN_00543570(local_c4);
                local_b4 = -0.0 - local_b4;
                local_b0 = -0.0 - local_b0;
                local_ac = -0.0 - local_ac;
                FUN_005435a0(&local_b4);
                iVar6 = local_a4;
              }
              local_c8 = local_c8 + 1;
            } while (local_c8 < *(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) >> 2);
          }
          local_78 = 8000.0;
          if ((8000.0 <= DAT_0078b194) && (local_78 = 200000.0, DAT_0078b194 <= 200000.0)) {
            local_78 = DAT_0078b194;
          }
          local_74 = local_78 * -1.25;
          local_7c = 0;
          DAT_0078b194 = local_78;
          iVar1 = FUN_0040d234(local_58);
          iVar6 = local_c0;
          local_68 = local_88 + *(float *)(iVar1 + 4);
          local_64 = local_84 + *(float *)(iVar1 + 8);
          FUN_00544ae0(local_68,local_64);
          FUN_00544a90(-0.0 - local_58,0);
        }
        local_b8 = local_b8 + 1;
        local_c0 = iVar6 + 0x24;
      } while (local_b8 < (*(int **)(local_a0 + 0x28))[1] - **(int **)(local_a0 + 0x28) >> 2);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_cc);
  return;
}

