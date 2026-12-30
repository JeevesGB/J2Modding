// FUN_004b3d50 at 004b3d50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004b3d50(void *this,int param_1)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0x148) != 5) {
    if (*(int *)(param_1 + 0x148) != 0xc) {
      return 1;
    }
    iVar1 = FUN_004a99a3();
    *(undefined4 *)(iVar1 + 0x498) = 0;
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_options");
    *(undefined4 *)((int)this + 0x24) = 0;
    return 1;
  }
  FUN_005520a0(0,0);
  _DAT_007a8578 = 0;
  DAT_0077cbdc = 0;
  iVar1 = FUN_004a99a3();
  *(undefined4 *)(iVar1 + 0x2c) = 2;
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit_race");
  if (iVar1 == 0) {
    iVar1 = FUN_004a99a3();
    if (0x13 < (int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU)) {
      return 1;
    }
    FUN_004b40e1(0);
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x1c4);
    iVar1 = FUN_004a99a3();
    pcVar2 = "racelab_track";
    *(undefined4 *)(iVar1 + 0x498) = 1;
    goto LAB_004b40c7;
  }
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit_eliminator");
  if (iVar1 == 0) {
    iVar1 = FUN_004a99a3();
    if ((int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) < 0x14) {
      FUN_004b40e1(1);
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x1c4);
      iVar1 = FUN_004a99a3();
      *(undefined4 *)(iVar1 + 0x498) = 1;
    }
    _DAT_007a781c = 0;
LAB_004b40c0:
    pcVar2 = "racelab_track_endurno";
    goto LAB_004b40c7;
  }
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit_lastman");
  if (iVar1 == 0) {
    iVar1 = FUN_004a99a3();
    if ((int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) < 0x14) {
      FUN_004b40e1(2);
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x1c4);
      iVar1 = FUN_004a99a3();
      *(undefined4 *)(iVar1 + 0x498) = 1;
    }
  }
  else {
    iVar1 = FUN_00555d30();
    iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_solo");
    if (iVar1 == 0) {
      iVar1 = FUN_004a99a3();
      if ((int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) < 0x14) {
        iVar1 = 8;
LAB_004b3f44:
        FUN_004b40e1(iVar1);
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x1c4);
        iVar1 = FUN_004a99a3();
        *(undefined4 *)(iVar1 + 0x498) = 1;
      }
    }
    else {
      iVar1 = FUN_00555d30();
      iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_twin");
      if (iVar1 == 0) {
        iVar1 = FUN_004a99a3();
        if ((int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) < 0x14) {
          iVar1 = 10;
          goto LAB_004b3f44;
        }
      }
      else {
        iVar1 = FUN_00555d30();
        iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_race");
        if (iVar1 != 0) {
          iVar1 = FUN_00555d30();
          iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_king");
          if (iVar1 == 0) {
            iVar1 = FUN_004a99a3();
            if ((int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) < 0x14) {
              FUN_004b40e1(0xc);
              *(undefined4 *)((int)this + 0x24) =
                   *(undefined4 *)(*(int *)((int)this + 0x28) + 0x1c4);
              iVar1 = FUN_004a99a3();
              *(undefined4 *)(iVar1 + 0x498) = 1;
            }
            _DAT_007a7e58 = 0;
            pcVar2 = "racelab_trackTimer";
            goto LAB_004b40c7;
          }
          iVar1 = FUN_00555d30();
          iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_enduro");
          if (iVar1 != 0) {
            return 1;
          }
          iVar1 = FUN_004a99a3();
          if ((int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) < 0x14) {
            _DAT_0077c464 = 0;
            FUN_004b40e1(9);
            *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x1c4);
            iVar1 = FUN_004a99a3();
            *(undefined4 *)(iVar1 + 0x498) = 1;
          }
          goto LAB_004b40c0;
        }
        iVar1 = FUN_004a99a3();
        if ((int)(*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) < 0x14) {
          FUN_004b40e1(0xb);
          *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x1c4);
          iVar1 = FUN_004a99a3();
          *(undefined4 *)(iVar1 + 0x498) = 1;
        }
        _DAT_0077d3a8 = 0;
        _DAT_0077d3ac = 0;
      }
    }
  }
  pcVar2 = "racelab_track";
LAB_004b40c7:
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar2);
  return 1;
}

