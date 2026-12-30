// FUN_00414d90 at 00414d90

void FUN_00414d90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0xc,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CCamParse::vftable;
  }
  FUN_00415001();
  puVar3 = (undefined4 *)(param_1 + 0x748);
  iVar5 = 5;
  do {
    iVar4 = 10;
    do {
      puVar3[-0x32] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_00416090(puVar2,"Scenes\\SceneDNAlabCameras.txt");
  FUN_00416090(puVar2,"Scenes\\SceneTunnelCameras.txt");
  FUN_00416090(puVar2,"Scenes\\SceneAvatarCameras.txt");
  FUN_00416090(puVar2,"Scenes\\SceneSplitScreenCameras.txt");
  FUN_00416090(puVar2,"Scenes\\SceneCareer.txt");
  FUN_00416090(puVar2,"Scenes\\SceneModding.txt");
  FUN_00416090(puVar2,"Scenes\\SceneReplayCameras.txt");
  FUN_0047f477();
  FUN_0047f477();
  FUN_0047f477();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  if (*(int *)(param_1 + 0x658) != 1) {
    *(int *)(param_1 + 0x658) = 1;
  }
  return;
}

