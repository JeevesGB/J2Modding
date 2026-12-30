// FUN_00456a5a at 00456a5a

void __thiscall FUN_00456a5a(void *this,int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_58;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_38;
  uint local_34;
  int local_28 [4];
  int local_18 [5];
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  if ((*(int *)((int)this + 0x20) == param_1) &&
     (piVar7 = *(int **)(iVar1 + 0x28), local_48 = 0, 0 < (int)(piVar7[1] - *piVar7 & 0xfffffffcU)))
  {
    local_58 = 0;
    local_44 = 0;
    do {
      iVar5 = DAT_007a08e8;
      iVar3 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),local_48);
      iVar4 = *(int *)(*(int *)(iVar3 + 0x270) + 0x10);
      iVar5 = *(int *)(*(int *)(iVar5 + 0x54) + 0x18);
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x14), iVar5 != 0)) {
        FUN_0056f0c0();
        FUN_0056f0d0();
        iVar6 = *(int *)(iVar5 + 0x24) + local_44;
        iVar5 = *(int *)(*(int *)((int)this + 0x24) + 0x14 + local_58) + 0x5c;
        if (*(float *)(iVar4 + 0x4c) <= 0.0) {
          FUN_0047f22c(iVar5);
          FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_58) + 0x5c);
          FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x1c + local_58) + 0x5c);
          if (*(int *)(iVar6 + 0x40) != 0) {
            FUN_0047f22c(*(int *)(iVar6 + 0x40) + 0x5c);
          }
          if (*(int *)(iVar6 + 0x44) != 0) {
            FUN_0047f22c(*(int *)(iVar6 + 0x44) + 0x5c);
          }
          if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
            if (*(int *)(iVar6 + 0x48) != 0) {
              FUN_0047f22c(*(int *)(iVar6 + 0x48) + 0x5c);
            }
            if (*(int *)(iVar6 + 0x4c) != 0) {
              FUN_0047f22c(*(int *)(iVar6 + 0x4c) + 0x5c);
            }
          }
          if ('\x01' < *(char *)(DAT_007992a8 + 0x20)) {
            FUN_0047f22c(*(int *)(iVar6 + 0x24) + 0x5c);
            FUN_0047f22c(*(int *)(iVar6 + 0x30) + 0x5c);
          }
          if ('\x02' < *(char *)(DAT_007992a8 + 0x20)) {
            FUN_0047f22c(*(int *)(iVar6 + 0x28) + 0x5c);
            FUN_0047f22c(*(int *)(iVar6 + 0x34) + 0x5c);
          }
          if ('\x03' < *(char *)(DAT_007992a8 + 0x20)) {
            FUN_0047f22c(*(int *)(iVar6 + 0x2c) + 0x5c);
            FUN_0047f22c(*(int *)(iVar6 + 0x38) + 0x5c);
          }
          if (*(char *)(DAT_007992a8 + 0x20) != 1 && -1 < *(char *)(DAT_007992a8 + 0x20) + -1) {
            local_50 = 1;
            do {
              FUN_0040c3c2(local_18);
              FUN_004f6271(*(int *)(*(int *)(iVar3 + 0x274) + 4),local_50);
              FUN_00407bdf();
              FUN_005649e0();
              FUN_004f6271(*(int *)(*(int *)(iVar3 + 0x274) + 4),local_50);
              FUN_004f67a4();
              FUN_00564960();
              if (local_18[0] != 0) {
                FUN_0056e3b0(local_18[0]);
              }
              bVar2 = local_50 < *(char *)(DAT_007992a8 + 0x20) + -1;
              local_50 = local_50 + 1;
            } while (bVar2);
          }
          if (*(int *)(iVar6 + 0x40) != 0) {
            FUN_0040c3c2(&local_38);
            FUN_0040c3c2(local_28);
            iVar4 = FUN_004f6235(DAT_007992a4,0);
            iVar4 = FUN_00516b6f(*(int *)(iVar4 + 4));
            FUN_0040c480(&local_38);
            FUN_005649e0();
            local_34 = local_38;
            if (iVar4 == -1) {
              FUN_0040c4c2(&local_38);
            }
            else {
              FUN_00407bdf();
              FUN_0040c515(&local_38);
            }
            FUN_005649e0();
            if (local_28[0] != 0) {
              FUN_0056e3b0(local_28[0]);
            }
            if (local_38 != 0) {
              FUN_0056e3b0(local_38);
            }
          }
        }
        else {
          FUN_0047f22c(iVar5);
          FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x18 + local_58) + 0x5c);
          FUN_0047f22c(*(int *)(*(int *)((int)this + 0x24) + 0x1c + local_58) + 0x5c);
          FUN_00555530(*(uint *)(iVar4 + 4));
          if (*(int *)(iVar6 + 0x40) != 0) {
            FUN_0047f22c(*(int *)(iVar6 + 0x40) + 0x5c);
          }
          if (*(int *)(iVar6 + 0x44) != 0) {
            FUN_0047f22c(*(int *)(iVar6 + 0x44) + 0x5c);
          }
          if (*(int *)(iVar6 + 0x48) != 0) {
            FUN_0047f22c(*(int *)(iVar6 + 0x48) + 0x5c);
          }
          if (*(int *)(iVar6 + 0x4c) != 0) {
            FUN_0047f22c(*(int *)(iVar6 + 0x4c) + 0x5c);
          }
          if ('\x01' < *(char *)(DAT_007992a8 + 0x20)) {
            FUN_0047f22c(*(int *)(iVar6 + 0x24) + 0x5c);
            FUN_0047f22c(*(int *)(iVar6 + 0x30) + 0x5c);
          }
          if ('\x02' < *(char *)(DAT_007992a8 + 0x20)) {
            FUN_0047f22c(*(int *)(iVar6 + 0x28) + 0x5c);
            FUN_0047f22c(*(int *)(iVar6 + 0x34) + 0x5c);
          }
          if ('\x03' < *(char *)(DAT_007992a8 + 0x20)) {
            FUN_0047f22c(*(int *)(iVar6 + 0x2c) + 0x5c);
            FUN_0047f22c(*(int *)(iVar6 + 0x38) + 0x5c);
          }
          if (*(int *)(DAT_007992a8 + 0x18) == 0xd) {
            piVar7 = (int *)(iVar6 + 0x30);
            local_4c = 3;
            do {
              FUN_0047f22c(piVar7[-3] + 0x5c);
              FUN_0047f22c(*piVar7 + 0x5c);
              piVar7 = piVar7 + 1;
              local_4c = local_4c + -1;
            } while (local_4c != 0);
          }
        }
      }
      piVar7 = *(int **)(iVar1 + 0x28);
      local_48 = local_48 + 1;
      local_44 = local_44 + 0x50;
      local_58 = local_58 + 0x20;
    } while (local_48 < piVar7[1] - *piVar7 >> 2);
  }
  return;
}

