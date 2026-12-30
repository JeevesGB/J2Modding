// FUN_00475b07 at 00475b07

void FUN_00475b07(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *local_18c;
  int local_188;
  char *local_184;
  undefined4 local_180;
  char *local_17c;
  undefined4 local_178;
  char *local_174;
  undefined4 local_170;
  char *local_16c;
  undefined4 local_168;
  char *local_164;
  undefined4 local_160;
  char *local_15c;
  undefined4 local_158;
  undefined *local_154;
  undefined4 local_150;
  char *local_14c;
  undefined4 local_148;
  undefined4 *local_144;
  int local_140;
  char *local_13c;
  char *local_138;
  char *local_134;
  int local_130;
  uint *local_12c;
  int local_128;
  char *local_124;
  int local_120;
  int local_11c;
  uint local_118;
  int local_114;
  uint local_110;
  uint local_10c [65];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar2 = *(char **)(**(int **)(param_1 + 0x910) + 0xb0);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "";
  }
  FUN_00570060((char *)local_10c,pcVar2);
  local_12c = FUN_006b94b0(local_10c,"BODY");
  local_18c = "INTERIOR";
  local_188 = 0;
  local_184 = "INTERIOR_MISC";
  local_180 = 0;
  local_17c = "SEATS";
  local_178 = 1;
  local_174 = "ENGINEBAY";
  local_170 = 2;
  local_16c = "HLIGHTS";
  local_168 = 2;
  local_164 = "RLIGHTS";
  local_160 = 2;
  local_15c = "BRKLIGHTS";
  local_158 = 2;
  local_154 = &DAT_007203b8;
  local_150 = 2;
  local_14c = "DIALS";
  local_148 = 0;
  local_13c = "baseTexture";
  local_138 = "bumpTexture";
  local_134 = "specTexture";
  local_118 = 0;
  do {
    local_120 = 0;
    local_114 = 0;
    FUN_00570060((char *)local_12c,*(char **)((int)&local_18c + local_118));
    iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x14))(local_10c,&local_120);
    if (iVar3 != 0) {
      local_110 = 0;
      do {
        local_124 = (char *)FUN_005da260(local_120);
        if (local_124 != (char *)0x0) {
          FUN_0061ae80(&local_128,local_124);
          iVar3 = local_128;
          if (local_128 != 0) {
            if ((param_2 != 0) && (*(int *)((int)&local_188 + local_118) != 0)) {
              FUN_004320d2();
              FUN_0061c0b0(iVar3);
            }
            if (iVar3 + 8 != 0) {
              FUN_0056f110();
            }
            iVar1 = *(int *)(DAT_007a08e8 + 0x14);
            local_130 = iVar3 + 8;
            FUN_004010a1();
            local_124 = *(char **)(iVar3 + 0x10);
            FUN_0047fc14((int *)(iVar1 + 4),&local_124);
            if (local_140 != 0) {
              LeaveCriticalSection((LPCRITICAL_SECTION)*local_144);
            }
            FUN_0047f52b();
          }
          FUN_0040c61c(&local_128);
        }
        local_110 = local_110 + 1;
      } while (local_110 < 3);
      FUN_0056f0d0();
    }
    iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(local_10c,&local_114);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x2c))(local_114);
      FUN_0056f0d0();
    }
    local_118 = local_118 + 8;
  } while (local_118 < 0x48);
  local_11c = 0;
  (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x14))("toyo_tyre",&local_11c);
  local_110 = 0;
  do {
    pcVar2 = (char *)FUN_005da260(local_11c);
    if (pcVar2 != (char *)0x0) {
      FUN_0061ae80(&local_114,pcVar2);
      if (local_114 != 0) {
        FUN_004320d2();
        FUN_0061c0b0(local_114);
      }
      FUN_0040c61c(&local_114);
    }
    local_110 = local_110 + 1;
  } while (local_110 < 3);
  FUN_0056f0d0();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

