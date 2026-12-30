// FUN_004b373d at 004b373d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004b373d(void *this,int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *local_14;
  int local_10;
  int local_c [2];
  
  local_14 = (int *)0x0;
  local_10 = *(int *)(param_1 + 0x148);
  if (*(int *)((int)this + 0x14) != 0) {
    local_14 = (int *)0x1;
    piVar2 = (int *)FUN_0049d673();
    bVar1 = true;
    if (*piVar2 != 0) goto LAB_004b378d;
  }
  bVar1 = false;
LAB_004b378d:
  if (((uint)local_14 & 1) != 0) {
    FUN_0040c332(local_c);
  }
  if (bVar1) {
    piVar2 = (int *)FUN_0049d673();
    FUN_005b06e0(*(void **)(*piVar2 + 0x24),0x455ac000);
    FUN_0040c332((int *)&local_14);
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  iVar3 = DAT_007a08e8;
  if (local_10 == 5) {
    local_c[0] = FUN_00555d30();
    FUN_005520a0(0,0);
    if (local_c[0] != 0) {
      pcVar6 = (char *)(local_c[0] + 0x110);
      iVar3 = __stricmp(pcVar6,"FACE");
      if (iVar3 == 0) {
        iVar3 = FUN_004a99a3();
        *(undefined4 *)(iVar3 + 8) = 2;
        *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 4;
        _DAT_0077c318 = 0;
        *(undefined4 *)((int)this + 0x1c) = 1;
        iVar3 = FUN_004a99a3();
        pcVar6 = "racelab_driverFaceOff";
        *(undefined4 *)(iVar3 + 0x2c) = 0;
      }
      else {
        iVar4 = __stricmp(pcVar6,"TRIALS");
        iVar3 = DAT_007a08e8;
        if (iVar4 == 0) {
          *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 1;
          pcVar6 = "racelab_options";
          *(undefined4 *)((int)this + 0x1c) = 0;
          *(undefined4 *)(iVar3 + 0x418) = 0;
        }
        else {
          iVar3 = __stricmp(pcVar6,"CELEB");
          if (iVar3 == 0) {
            FUN_004b9dc0(0,1);
            *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 2;
            *(undefined4 *)((int)this + 0x1c) = 2;
            _DAT_0077c4b0 = 0;
            puVar5 = FUN_004bd9fa();
            puVar5[4] = 0;
            pcVar6 = "racelab_celebdriversel";
          }
          else {
            iVar3 = __stricmp(pcVar6,"driver_viewer");
            if (iVar3 == 0) {
              *(undefined4 *)((int)this + 0x1c) = 5;
              pcVar6 = "racelab_driversel_view";
            }
            else {
              iVar3 = __stricmp(pcVar6,"car_viewer");
              if (iVar3 == 0) {
                *(undefined4 *)((int)this + 0x1c) = 6;
                pcVar6 = "racelab_car_sel_view";
              }
              else {
                iVar3 = __stricmp(pcVar6,"crew");
                if (iVar3 == 0) {
                  FUN_004b9dc0(0,1);
                  *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 3;
                  *(undefined4 *)((int)this + 0x1c) = 3;
                  _DAT_0077d44c = 0;
                  _DAT_0077c4b0 = 0;
                  pcVar6 = "dnacrew_faceOff";
                }
                else {
                  iVar3 = __stricmp(pcVar6,"retail");
                  if (iVar3 != 0) {
                    return 1;
                  }
                  *(undefined4 *)(DAT_007a08e8 + 0x3c4) = 5;
                  pcVar6 = "dnalab_retail_code";
                  _DAT_0077d4fc = 1;
                  *(undefined4 *)((int)this + 0x1c) = 4;
                }
              }
            }
          }
        }
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar6);
    }
  }
  else if (local_10 == 0xc) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x3c4) = 0;
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"menu");
    FUN_0041514d(*(int *)(DAT_007a08e8 + 0x3a4));
    piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
    if (*piVar2 != 1) {
      *piVar2 = 1;
    }
    FUN_004152a3(piVar2,"StartToMain",0,0,0);
    iVar3 = FUN_004a99a3();
    *(undefined4 *)(iVar3 + 0x4ac) = 0;
    FUN_0040c3a8();
    FUN_00639400(local_14,&local_10,"Tunnel",0,2,3);
    FUN_005c5950(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),&local_10);
    FUN_005c5660();
    FUN_0056f0d0();
    piVar2 = (int *)(DAT_007a08e8 + 0x3a4);
    FUN_0049e5a5((undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x34));
    iVar3 = *(int *)(*(int *)(*piVar2 + 0x66c) + 0x124);
    local_c[0] = iVar3;
    if (iVar3 != 0) {
      FUN_0056f0c0();
      FUN_005b06e0(*(void **)(iVar3 + 0x24),0x461c4000);
    }
    FUN_0040c332(local_c);
    FUN_0040c332(&local_10);
    FUN_0040c332((int *)&local_14);
  }
  return 1;
}

