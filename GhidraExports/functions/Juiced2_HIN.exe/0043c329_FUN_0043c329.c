// FUN_0043c329 at 0043c329

void FUN_0043c329(int param_1)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *this;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *this_00;
  undefined4 *puVar7;
  float fVar8;
  uint local_58;
  void *local_50;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_50 = (void *)0x0;
  local_58 = 0;
  bVar3 = false;
  if (*(int *)(DAT_007a08e8 + 0x41c) == 3) goto LAB_0043c7c9;
  if ((*(int *)(param_1 + 0xaa4) == 0) && (*(int *)(param_1 + 0xaa0) == 0)) {
    iVar4 = FUN_005172a5();
    this = extraout_ECX;
    while (iVar4 != 0) {
      piVar5 = (int *)FUN_005172a5();
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_0046dac4((void *)(*(int *)(param_1 + 0x10) + 0xe0),*piVar5,(float)piVar5[1],
                   (float)piVar5[2],(float)piVar5[3],(char *)(piVar5 + 4),0,0);
      piVar1 = (int *)(DAT_007992bc + 0x10510);
      if ((*(int *)(DAT_007992bc + 0x10514) - *piVar1 & 0xfffffffcU) != 0) {
        for (puVar7 = (undefined4 *)*piVar1; puVar7 != *(undefined4 **)(DAT_007992bc + 0x10514);
            puVar7 = puVar7 + 1) {
          if ((int *)*puVar7 == piVar5) {
            FUN_0056e3b0((int)*puVar7);
            FUN_004c09d0((int)piVar1);
            break;
          }
        }
      }
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      iVar4 = FUN_005172a5();
      this = extraout_ECX_00;
    }
    if ((*(int *)(param_1 + 0xaa0) == 0) &&
       (iVar4 = FUN_0046b455(), this = extraout_ECX_01, *(int *)(param_1 + 0xa9c) != iVar4)) {
      *(undefined4 *)(param_1 + 0xaa0) = 1;
      uVar6 = FUN_0056a1a0("Value",0);
      *(undefined4 *)(param_1 + 0xaac) = uVar6;
      local_58 = *(uint *)(param_1 + 0xa9c);
      bVar3 = true;
      local_50 = (void *)FUN_0046b455();
      iVar4 = FUN_0046b455();
      *(int *)(param_1 + 0xa9c) = iVar4;
      this = extraout_ECX_02;
    }
    if (*(int *)(param_1 + 0xaa0) == 0) {
      this = (void *)CONCAT22((short)((uint)this >> 0x10),*(short *)(param_1 + 0x34));
      if (*(short *)(param_1 + 0x34) != *(short *)(*(int *)(param_1 + 0x10) + 0xe4)) {
        *(undefined4 *)(param_1 + 0xaa0) = 1;
        uVar6 = FUN_0056a1a0("Owners",0);
        bVar3 = false;
        *(undefined4 *)(param_1 + 0xaac) = uVar6;
        local_58 = (uint)*(ushort *)(param_1 + 0x34);
        uVar2 = *(ushort *)(*(int *)(param_1 + 0x10) + 0xe4);
        this = (void *)(uint)uVar2;
        *(ushort *)(param_1 + 0x34) = uVar2;
        local_50 = this;
      }
      if (*(int *)(param_1 + 0xaa0) == 0) {
        this = (void *)CONCAT22((short)((uint)this >> 0x10),*(short *)(param_1 + 0x36));
        if (*(short *)(param_1 + 0x36) != *(short *)(*(int *)(param_1 + 0x10) + 0xe6)) {
          *(undefined4 *)(param_1 + 0xaa0) = 1;
          uVar6 = FUN_0056a1a0("Races",0);
          bVar3 = false;
          *(undefined4 *)(param_1 + 0xaac) = uVar6;
          local_58 = (uint)*(ushort *)(param_1 + 0x36);
          uVar2 = *(ushort *)(*(int *)(param_1 + 0x10) + 0xe6);
          this = (void *)(uint)uVar2;
          *(ushort *)(param_1 + 0x36) = uVar2;
          local_50 = this;
        }
        if (*(int *)(param_1 + 0xaa0) == 0) {
          this = (void *)CONCAT22((short)((uint)this >> 0x10),*(short *)(param_1 + 0x38));
          if (*(short *)(param_1 + 0x38) != *(short *)(*(int *)(param_1 + 0x10) + 0xe8)) {
            *(undefined4 *)(param_1 + 0xaa0) = 1;
            uVar6 = FUN_0056a1a0("Wins",0);
            bVar3 = false;
            *(undefined4 *)(param_1 + 0xaac) = uVar6;
            local_58 = (uint)*(ushort *)(param_1 + 0x38);
            uVar2 = *(ushort *)(*(int *)(param_1 + 0x10) + 0xe8);
            this = (void *)(uint)uVar2;
            *(ushort *)(param_1 + 0x38) = uVar2;
            local_50 = this;
          }
          if (*(int *)(param_1 + 0xaa0) == 0) {
            this = *(void **)(param_1 + 0x40);
            if (this != *(void **)(*(int *)(param_1 + 0x10) + 0xf0)) {
              *(undefined4 *)(param_1 + 0xaa0) = 1;
              uVar6 = FUN_0056a1a0("Winnings",0);
              *(undefined4 *)(param_1 + 0xaac) = uVar6;
              local_58 = *(uint *)(param_1 + 0x40);
              local_50 = *(void **)(*(int *)(param_1 + 0x10) + 0xf0);
              bVar3 = true;
              *(void **)(param_1 + 0x40) = local_50;
              this = extraout_ECX_03;
            }
            if (*(int *)(param_1 + 0xaa0) == 0) {
              this = *(void **)(param_1 + 0x3c);
              if (this != *(void **)(*(int *)(param_1 + 0x10) + 0xec)) {
                *(undefined4 *)(param_1 + 0xaa0) = 1;
                uVar6 = FUN_0056a1a0("Spent",0);
                *(undefined4 *)(param_1 + 0xaac) = uVar6;
                local_58 = *(uint *)(param_1 + 0x3c);
                local_50 = *(void **)(*(int *)(param_1 + 0x10) + 0xec);
                bVar3 = true;
                *(void **)(param_1 + 0x3c) = local_50;
                this = extraout_ECX_04;
              }
              if (*(int *)(param_1 + 0xaa0) == 0) goto LAB_0043c6d3;
            }
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x28) = 0x3dcccccd;
    if (bVar3) {
      FUN_00407ccd(this,local_58);
    }
    else {
      FUN_00407d83(this,local_58,(int)local_4c);
    }
    *(uint *)(param_1 + 0xab4) = *(uint *)(param_1 + 0xab0);
    FUN_0040c4c2((uint *)(param_1 + 0xab0));
    iVar4 = FUN_00570020(local_4c);
    *(int *)(param_1 + 0x24) = iVar4 + 1;
    if (bVar3) {
      FUN_00407ccd(this_00,(int)local_50);
    }
    else {
      FUN_00407d83(this_00,(int)local_50,(int)local_4c);
    }
    *(uint *)(param_1 + 0xac4) = *(uint *)(param_1 + 0xac0);
    FUN_0040c4c2((uint *)(param_1 + 0xac0));
    iVar4 = FUN_00570020(local_4c);
    *(int *)(param_1 + 0xaa8) = iVar4 + 1;
  }
LAB_0043c6d3:
  if (*(int *)(param_1 + 0xaa0) != 0) {
    fVar8 = *(float *)(param_1 + 0x28) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *(float *)(param_1 + 0x28) = fVar8;
    uVar6 = DAT_0078badc;
    if (0.0 < fVar8) goto LAB_0043c7c9;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    *(undefined4 *)(param_1 + 0x28) = uVar6;
    FUN_005520a0(0,0);
    if (*(int *)(param_1 + 0x24) == -1) {
      *(undefined4 *)(param_1 + 0xaa0) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0x3dcccccd;
      *(undefined4 *)(param_1 + 0xaa4) = 1;
      FUN_0043b8f4(param_1);
      goto LAB_0043c7c9;
    }
    FUN_0043b8f4(param_1);
  }
  if ((*(int *)(param_1 + 0xaa4) != 0) &&
     (fVar8 = *(float *)(param_1 + 0x28) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24),
     *(float *)(param_1 + 0x28) = fVar8, uVar6 = DAT_0078badc, fVar8 <= 0.0)) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    *(undefined4 *)(param_1 + 0x28) = uVar6;
    FUN_005520a0(0,0);
    FUN_0043b8f4(param_1);
    if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0xaa8)) {
      *(undefined4 *)(param_1 + 0xaa4) = 0;
    }
  }
LAB_0043c7c9:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

