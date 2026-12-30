// FUN_004ad2f6 at 004ad2f6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004ad2f6(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *this;
  undefined4 extraout_ECX;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  int local_24;
  int *local_20;
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [12];
  
  if (*(int *)(param_1 + 0x148) != 5) {
    if (*(int *)(param_1 + 0x148) != 0xc) {
      return 1;
    }
    FUN_005520a0(0,0);
    FUN_0040c3a8();
    FUN_00639400(local_20,&local_24,"Tunnel",0,2,3);
    FUN_005c5950(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),&local_24);
    FUN_005c5660();
    FUN_0056f0d0();
    FUN_0049e5a5((undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c) + 0x34));
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"splitscreen_cam3");
    FUN_0041514d(*(int *)(DAT_007a08e8 + 0x3a4));
    this = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
    if (*this != 1) {
      *this = 1;
    }
    FUN_004152a3(this,"WipeToSplitScreen",0,0,0);
    iVar1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
    local_1c = iVar1;
    if (iVar1 != 0) {
      FUN_0056f0c0();
      FUN_005b06e0(*(void **)(iVar1 + 0x24),0x461c4000);
    }
    iVar1 = FUN_004a99a3();
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_005c5f40(extraout_ECX,"DJ_DNASTRAND1",(int)local_10);
    FUN_0042b278(local_18);
    if (local_14 != 0) {
      *(uint *)(local_14 + 0x148) = *(uint *)(local_14 + 0x148) & 0xffffffbf;
    }
    FUN_0042a282((int)local_18);
    FUN_0042a282((int)local_10);
    FUN_0040c332(&local_1c);
    FUN_0040c332(&local_24);
    FUN_0040c332((int *)&local_20);
    return 1;
  }
  FUN_005520a0(0,0);
  _DAT_007a8338 = 0;
  DAT_0077cbdc = 0;
  iVar1 = FUN_00555d30();
  iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit_race");
  if (iVar1 == 0) {
    puVar2 = FUN_004ace01();
    puVar3 = puVar2 + 3;
    FUN_004aeae5();
    FUN_004a99a3();
    FUN_004ab598((int)puVar3,0);
    FUN_004ad2bf();
    _DAT_0077d1e4 = 1;
    puVar2[8] = 0;
    puVar2[9] = 0;
  }
  else {
    iVar1 = FUN_00555d30();
    iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit_eliminator");
    if (iVar1 == 0) {
      puVar2 = FUN_004ace01();
      FUN_004aeae5();
      FUN_004a99a3();
      FUN_004ab598((int)(puVar2 + 3),0);
      FUN_004ad2bf();
      _DAT_007a781c = 0;
      _DAT_0077d1e4 = 1;
      puVar2[8] = 0;
      puVar2[9] = 1;
      puVar2[3] = 1;
      uVar4 = *(undefined4 *)(*(int *)(local_1c + 0xc) + 0x1c4);
      iVar1 = FUN_004a99a3();
      pcVar5 = "Multi_trackEliminator_multi";
      goto LAB_004ad74e;
    }
    iVar1 = FUN_00555d30();
    iVar1 = __stricmp((char *)(iVar1 + 0x110),"circuit_lastman");
    if (iVar1 == 0) {
      puVar2 = FUN_004ace01();
      puVar3 = puVar2 + 3;
      FUN_004aeae5();
      FUN_004a99a3();
      FUN_004ab598((int)puVar3,0);
      FUN_004ad2bf();
      _DAT_0077d1e4 = 1;
      puVar2[8] = 0;
      puVar2[9] = 2;
    }
    else {
      iVar1 = FUN_00555d30();
      iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_twin");
      if (iVar1 == 0) {
        puVar2 = FUN_004ace01();
        puVar3 = puVar2 + 3;
        FUN_004aeae5();
        FUN_004a99a3();
        FUN_004ab598((int)puVar3,1);
        FUN_004ad2bf();
        _DAT_0077d1e4 = 1;
        puVar2[8] = 1;
        puVar2[9] = 10;
      }
      else {
        iVar1 = FUN_00555d30();
        iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_race");
        if (iVar1 != 0) {
          iVar1 = FUN_00555d30();
          iVar1 = __stricmp((char *)(iVar1 + 0x110),"drift_king");
          if (iVar1 != 0) {
            return 1;
          }
          puVar2 = FUN_004ace01();
          FUN_004aeae5();
          FUN_004a99a3();
          FUN_004ab598((int)(puVar2 + 3),1);
          FUN_004ad2bf();
          _DAT_007a7a50 = 0;
          _DAT_0077d1e4 = 1;
          puVar2[8] = 1;
          puVar2[9] = 0xc;
          puVar2[3] = 1;
          uVar4 = *(undefined4 *)(*(int *)(local_1c + 0xc) + 0x1c4);
          iVar1 = FUN_004a99a3();
          pcVar5 = "Multi_trackTimer_multi";
          goto LAB_004ad74e;
        }
        puVar2 = FUN_004ace01();
        puVar3 = puVar2 + 3;
        FUN_004aeae5();
        FUN_004a99a3();
        FUN_004ab598((int)puVar3,1);
        FUN_004ad2bf();
        _DAT_0077d3a8 = 0;
        _DAT_0077d3ac = 0;
        _DAT_0077d1e4 = 1;
        puVar2[8] = 1;
        puVar2[9] = 0xb;
      }
    }
  }
  *puVar3 = 1;
  uVar4 = *(undefined4 *)(*(int *)(local_1c + 0xc) + 0x1c4);
  iVar1 = FUN_004a99a3();
  pcVar5 = "Multi_track_multi";
LAB_004ad74e:
  *(undefined4 *)(iVar1 + 0x1c) = uVar4;
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar5);
  return 1;
}

