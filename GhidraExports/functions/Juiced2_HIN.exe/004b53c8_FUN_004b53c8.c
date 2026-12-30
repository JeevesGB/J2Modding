// FUN_004b53c8 at 004b53c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004b53c8(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar2 = *(int *)(param_1 + 0x148);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar3 = 6;
  do {
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = pbVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (iVar2 == 5) {
    iVar2 = FUN_00555d30();
    iVar2 = __stricmp((char *)(iVar2 + 0x110),"edit_race");
    if (iVar2 == 0) {
      iVar2 = FUN_004a99a3();
      if ((*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) & 0xfffffffcU) == 0) {
        FUN_0040c3eb(local_18);
        FUN_0040c3eb(local_28);
        FUN_0040c436(local_38);
        FUN_005513a0(2,local_38,local_28,local_18,0,0);
        if (local_38[0] != 0) {
          FUN_0056e3b0(local_38[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
        iVar2 = 6;
        do {
          *pbVar1 = *pbVar1 | 1;
          pbVar1 = pbVar1 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return 1;
      }
      FUN_005520a0(0,0);
      *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
      iVar2 = FUN_004a99a3();
      *(undefined4 *)(iVar2 + 8) = 1;
      iVar2 = FUN_004a99a3();
      if ((*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) & 0xfffffffcU) != 0) {
        *(undefined4 *)(iVar2 + 0x14) = 0;
      }
      pcVar4 = "racelab_main";
    }
    else {
      iVar2 = FUN_00555d30();
      iVar2 = __stricmp((char *)(iVar2 + 0x110),"go_race");
      if (iVar2 == 0) {
        iVar2 = FUN_004a99a3();
        if ((*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) & 0xfffffffcU) == 0) {
          FUN_0040c3eb(local_38);
          FUN_0040c3eb(local_28);
          FUN_0040c436(local_18);
          FUN_005513a0(2,local_18,local_28,local_38,0,0);
          if (local_18[0] != 0) {
            FUN_0056e3b0(local_18[0]);
          }
          if (local_28[0] != 0) {
            FUN_0056e3b0(local_28[0]);
          }
          if (local_38[0] != 0) {
            FUN_0056e3b0(local_38[0]);
          }
          pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
          iVar2 = 6;
          do {
            *pbVar1 = *pbVar1 | 1;
            pbVar1 = pbVar1 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          return 1;
        }
        FUN_005520a0(0,0);
        *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
        iVar2 = FUN_004a99a3();
        *(undefined4 *)(iVar2 + 8) = 3;
        pcVar4 = "racelab_main";
      }
      else {
        iVar2 = FUN_00555d30();
        iVar2 = __stricmp((char *)(iVar2 + 0x110),"new_race");
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = FUN_004a99a3();
        if (0x13 < (int)(*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) & 0xfffffffcU)) {
          FUN_0040c3eb(local_38);
          FUN_0040c3eb(local_28);
          FUN_0040c436(local_18);
          FUN_005513a0(2,local_18,local_28,local_38,0,0);
          if (local_18[0] != 0) {
            FUN_0056e3b0(local_18[0]);
          }
          if (local_28[0] != 0) {
            FUN_0056e3b0(local_28[0]);
          }
          if (local_38[0] == 0) {
            return 1;
          }
          FUN_0056e3b0(local_38[0]);
          return 1;
        }
        FUN_005520a0(0,0);
        _DAT_0077cacc = 0;
        *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
        iVar2 = FUN_004a99a3();
        *(undefined4 *)(iVar2 + 8) = 4;
        pcVar4 = "racelab_modesel";
      }
    }
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  else {
    if (iVar2 != 0xc) {
      return 1;
    }
    *(undefined4 *)((int)this + 0x10) = 0;
    pcVar4 = "dnalab_menu";
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  FUN_00551ae0(iVar2,1,pcVar4);
  return 1;
}

