// FUN_0044ccc0 at 0044ccc0

void __thiscall FUN_0044ccc0(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_EDX;
  undefined1 auStack_94 [4];
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  float local_64;
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_94;
  local_6c = *(int *)(DAT_007a08e8 + 0x48);
  if ((*(int *)((int)this + 0x20) == param_1) &&
     (local_80 = 0,
     0 < (int)((*(int **)(local_6c + 0x28))[1] - **(int **)(local_6c + 0x28) & 0xfffffffcU))) {
    local_68 = 0;
    local_70 = 0;
    local_74 = 0;
    local_7c = 9;
    do {
      iVar3 = local_74;
      local_84 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),local_80);
      FUN_00434e7d(local_50,*(float *)(*(int *)(local_84 + 0x270) + 0x168),1);
      FUN_00564960();
      if (*(int *)(DAT_007992a8 + 0x18) == 0xd) {
        iVar4 = *(int *)(local_84 + 0x270);
        local_90 = 1;
        local_88 = FUN_004872a5(iVar4);
        local_8c = 0;
        local_78 = *DAT_007992a4;
        iVar5 = local_90;
        if (0 < local_78) {
          do {
            iVar3 = FUN_004f642d();
            iVar3 = FUN_004872a5(*(int *)(*(int *)(iVar3 + 0x2c) + 0x270));
            if ((local_88 <= iVar3) &&
               ((local_88 < iVar3 ||
                (pfVar1 = (float *)(iVar4 + 0xa4),
                *pfVar1 <= *(float *)(extraout_EDX + 0xa4) &&
                *(float *)(extraout_EDX + 0xa4) != *pfVar1)))) {
              local_90 = local_90 + 1;
            }
            local_8c = local_8c + 1;
            iVar5 = local_90;
            iVar3 = local_74;
          } while (local_8c < local_78);
        }
      }
      else {
        iVar5 = *(int *)(*(int *)(local_84 + 0x270) + 0x17c);
      }
      FUN_00407d83(local_50,iVar5,(int)local_50);
      FUN_00564960();
      local_8c = 0;
      local_90 = 0;
      iVar5 = extraout_ECX;
      if ('\0' < *(char *)(DAT_007992a8 + 0x20)) {
        local_88 = 0x30;
        do {
          iVar4 = FUN_004f6271(*(int *)(*(int *)(local_84 + 0x274) + 4),local_90);
          iVar5 = extraout_ECX_00;
          if (*(int *)(*(int *)(iVar4 + 0x10) + 4) != 1) {
            FUN_0040c3c2(local_60);
            local_78 = *(int *)(*(int *)(*(int *)(iVar4 + 0x2c) + 0x270) + 0x17c);
            FUN_00407d83(local_50,local_78,(int)local_50);
            FUN_00407bdf();
            FUN_005649e0();
            FUN_004f6271(*(int *)(*(int *)(local_84 + 0x274) + 4),local_90);
            FUN_004f67a4();
            FUN_00564960();
            local_8c = local_8c + 1;
            local_88 = local_88 + 4;
            iVar5 = 0;
            if (local_60[0] != 0) {
              FUN_0056e3b0(local_60[0]);
              iVar5 = extraout_ECX_01;
            }
          }
          local_90 = local_90 + 1;
        } while (local_90 < *(char *)(DAT_007992a8 + 0x20));
      }
      if (*(int *)(DAT_007992a8 + 0x18) == 1) {
        iVar5 = FUN_004f77a8();
        iVar5 = DAT_007992a4[1] - iVar5;
      }
      FUN_00570730(iVar5,local_50,"/%d");
      FUN_00564960();
      fVar2 = *(float *)(*(int *)(local_84 + 0x270) + 0x16c);
      if ((fVar2 != 0.0) && (fVar2 < *(float *)((int)this + 0x34))) {
        *(float *)((int)this + 0x34) = fVar2;
      }
      local_64 = *(float *)((int)this + 0x34);
      if (local_64 != 300.0) {
        FUN_00434e7d(local_50,local_64,1);
      }
      FUN_00564960();
      FUN_0047f22c(*(int *)(iVar3 + 0x20 + *(int *)((int)this + 0x24)) + 0x5c);
      FUN_0047f22c(*(int *)(iVar3 + 0x3c + *(int *)((int)this + 0x24)) + 0x5c);
      local_80 = local_80 + 1;
      local_7c = local_7c + 0x14;
      local_74 = iVar3 + 0x50;
    } while (local_80 < (*(int **)(local_6c + 0x28))[1] - **(int **)(local_6c + 0x28) >> 2);
  }
  __security_check_cookie(local_c ^ (uint)auStack_94);
  return;
}

