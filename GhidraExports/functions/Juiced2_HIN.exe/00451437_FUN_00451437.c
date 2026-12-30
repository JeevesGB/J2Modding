// FUN_00451437 at 00451437

void __thiscall FUN_00451437(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  bool bVar6;
  undefined1 auStack_7c [4];
  uint local_78;
  int local_74;
  int local_70;
  int local_6c;
  float local_68;
  int local_64;
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_7c;
  local_64 = *(int *)(DAT_007a08e8 + 0x48);
  if (*(int *)((int)this + 0x20) == param_1) {
    iVar5 = 0;
    local_70 = 0;
    if (0 < (int)((*(int **)(local_64 + 0x28))[1] - **(int **)(local_64 + 0x28) & 0xfffffffcU)) {
      do {
        local_6c = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),local_70);
        local_74 = 0;
        if (*(int *)(local_6c + 0x98) == 2) {
          piVar4 = (int *)(*(int *)((int)this + 0x24) + iVar5);
          if (0 < (int)(piVar4[1] - *piVar4 & 0xfffffffcU)) {
            local_78 = 1;
            do {
              FUN_0047f22c(*(int *)(*piVar4 + local_74 * 4) + 0x5c);
              local_74 = local_74 + 1;
              piVar4 = (int *)(*(int *)((int)this + 0x24) + iVar5);
            } while (local_74 < piVar4[1] - *piVar4 >> 2);
          }
        }
        else {
          piVar4 = (int *)(*(int *)((int)this + 0x24) + iVar5);
          if (0 < (int)(piVar4[1] - *piVar4 & 0xfffffffcU)) {
            local_78 = 0;
            do {
              FUN_0047f22c(*(int *)(*piVar4 + local_74 * 4) + 0x5c);
              local_74 = local_74 + 1;
              piVar4 = (int *)(*(int *)((int)this + 0x24) + iVar5);
            } while (local_74 < piVar4[1] - *piVar4 >> 2);
          }
          bVar6 = **(int **)(*(int *)(DAT_007a08e8 + 0x48) + 0x38) != 3;
          iVar3 = *(int *)(iVar5 + 0x20 + *(int *)((int)this + 0x24));
          if (bVar6) {
            local_78 = 0;
            FUN_0047f22c(iVar3 + 0x5c);
          }
          else {
            local_78 = 1;
            FUN_0047f22c(iVar3 + 0x5c);
          }
          local_78 = (uint)!bVar6;
          FUN_0047f22c(*(int *)(iVar5 + 0x24 + *(int *)((int)this + 0x24)) + 0x5c);
        }
        FUN_00434e7d(local_50,*(float *)(*(int *)(local_6c + 0x270) + 0x168),1);
        FUN_00564960();
        FUN_0040c3c2(local_60);
        FUN_00570730(extraout_ECX,local_50,"%d");
        FUN_00564960();
        FUN_00570730(extraout_ECX_00,local_50,"/%d");
        FUN_00564960();
        fVar2 = *(float *)(*(int *)(local_6c + 0x270) + 0x16c);
        if ((fVar2 != 0.0) &&
           (pfVar1 = (float *)(iVar5 + 0x48 + *(int *)((int)this + 0x24)), fVar2 < *pfVar1)) {
          *pfVar1 = fVar2;
        }
        local_68 = *(float *)(iVar5 + *(int *)((int)this + 0x24) + 0x48);
        if (local_68 != 9999.9) {
          FUN_00434e7d(local_50,local_68,1);
        }
        FUN_00564960();
        if (local_60[0] != 0) {
          FUN_0056e3b0(local_60[0]);
        }
        local_70 = local_70 + 1;
        iVar5 = iVar5 + 0x4c;
      } while (local_70 < (*(int **)(local_64 + 0x28))[1] - **(int **)(local_64 + 0x28) >> 2);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_7c);
  return;
}

