// FUN_0043e8a8 at 0043e8a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0043e8a8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *this;
  void *this_00;
  void *extraout_ECX;
  char *pcVar4;
  int iVar5;
  
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar1 == 2) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"extras");
    FUN_004152a3(this,"OptionsToExtras",1,0,0);
  }
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 == 5) {
    iVar1 = FUN_0056a1a0("Menu",0);
    if (((iVar1 != 0) && (iVar1 = FUN_00555d30(), iVar1 != 0)) &&
       ((*(int *)(iVar1 + 0xc) != 0 && (*(int *)(iVar1 + 8) != 0)))) {
      FUN_005520a0(0,0);
      pcVar4 = (char *)(iVar1 + 0x110);
      iVar1 = __stricmp("audio",pcVar4);
      if (iVar1 == 0) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_audio");
        this_00 = (void *)0x0;
        if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
          return 1;
        }
        pcVar4 = "OptionsToAudio";
      }
      else {
        iVar1 = __stricmp("graphics",pcVar4);
        if (iVar1 == 0) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_gfx_pc");
          this_00 = (void *)0x0;
          if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
            return 1;
          }
          pcVar4 = "OptionsToGraphics";
        }
        else {
          iVar1 = __stricmp("hud",pcVar4);
          if (iVar1 == 0) {
            FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_hud");
            this_00 = (void *)0x0;
            if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
              return 1;
            }
            pcVar4 = "OptionsToHud";
          }
          else {
            iVar1 = __stricmp("control",pcVar4);
            if ((iVar1 == 0) || (iVar1 = __stricmp("control2",pcVar4), iVar1 == 0)) {
              iVar1 = __stricmp("control2",pcVar4);
              _DAT_0077a754 = (uint)(iVar1 == 0);
              piVar2 = (int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3f0) +
                                       *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28) * 4) + 0x170);
              if (*piVar2 == 0) {
                iVar1 = 0;
              }
              else {
                iVar1 = (**(code **)(*(int *)*piVar2 + 0x2c))();
              }
              if (iVar1 == 0) {
                pcVar4 = "opts_ctl_pc2";
              }
              else {
                pcVar4 = "opts_ctl_pc";
              }
              FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar4);
              if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
                return 1;
              }
              pcVar4 = "OptionsToControls";
              this_00 = extraout_ECX;
            }
            else {
              iVar1 = __stricmp("network",pcVar4);
              if (iVar1 == 0) {
                this_00 = (void *)0x0;
                if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
                  return 1;
                }
                pcVar4 = "OptionsToNetwork";
              }
              else {
                iVar1 = __stricmp("playlist",pcVar4);
                if (iVar1 != 0) {
                  return 1;
                }
                this_00 = (void *)0x0;
                if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
                  return 1;
                }
                pcVar4 = "OptionsToPlaylist";
              }
            }
          }
        }
      }
      FUN_004152a3(this_00,pcVar4,1,0,0);
    }
  }
  else {
    if ((((iVar1 == 3) || (iVar1 == 4)) && (iVar3 = FUN_0056a1a0("Menu",0), iVar3 != 0)) &&
       ((iVar3 = FUN_00555d30(), iVar3 != 0 && (iVar3 = FUN_0056a1a0("TITLE",0), iVar3 != 0)))) {
      iVar5 = -1;
      FUN_00433521();
      FUN_00564870(iVar3,iVar5);
    }
    if (iVar1 == 0xc) {
      if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
        FUN_005520a0(0,0);
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      }
      else {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"hud_pause");
      }
    }
  }
  return 1;
}

