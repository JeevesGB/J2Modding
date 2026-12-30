// FUN_00414e71 at 00414e71

void __fastcall FUN_00414e71(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_114;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_114;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar1);
  puVar5 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = CCamParse::vftable;
    puVar5 = puVar2;
  }
  local_114 = *(undefined4 *)
               (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + *DAT_007992b4 * 4) + 0x10
               );
  FUN_00415001();
  puVar2 = (undefined4 *)(param_1 + 0x748);
  iVar4 = 5;
  do {
    iVar3 = 10;
    do {
      puVar2[-0x32] = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_00416090(puVar5,"Scenes\\SceneReplayCameras.txt");
  FUN_00416090(puVar5,"Scenes\\SceneChaseCameras.txt");
  FUN_00416090(puVar5,"Scenes\\ScenePIPCameras.txt");
  FUN_00570730(extraout_ECX,local_110,"Scenes\\SceneGridPreviewCameras_%s.txt");
  iVar4 = FUN_00416090(puVar5,local_110);
  if (iVar4 == 0) {
    FUN_00416090(puVar5,"Scenes\\SceneGridPreviewCameras.txt");
  }
  if (*(int *)(DAT_007992a8 + 0x24) == 2) {
    pcVar6 = "Scenes\\ScenePinkSlipPodiumCameras.txt";
  }
  else {
    pcVar6 = "Scenes\\ScenePodiumCameras.txt";
  }
  FUN_00416090(puVar5,pcVar6);
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    pcVar6 = "Scenes\\SceneJudgeCameras.txt";
  }
  else {
    pcVar6 = "Scenes\\SceneCountDownCameras.txt";
  }
  FUN_00416090(puVar5,pcVar6);
  FUN_00570730(extraout_ECX_00,local_110,"Scenes\\SceneIntro%sCameras.txt");
  FUN_00416090(puVar5,local_110);
  FUN_00570730(extraout_ECX_01,local_110,"Scenes\\SceneGridCameras_%s.txt");
  FUN_00416090(puVar5,local_110);
  FUN_0047f477();
  FUN_0047f477();
  FUN_0047f477();
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  __security_check_cookie(local_c ^ (uint)&local_114);
  return;
}

