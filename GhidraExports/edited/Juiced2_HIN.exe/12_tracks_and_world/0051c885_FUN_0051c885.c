// FUN_0051c885 at 0051c885

void FUN_0051c885(void)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x118,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CCMSSceneParse::vftable;
    puVar2[0x3a] = 0;
    puVar2[0x45] = in_EAX;
  }
  FUN_0051d477(puVar2,"Scenes\\SceneCountDown.txt");
  FUN_0051d477(puVar2,"Scenes\\SceneDRS_Approach.txt");
  FUN_0051d477(puVar2,"Scenes\\ScenePinkslipPodium.txt");
  FUN_0051d477(puVar2,"Scenes\\ScenePodium.txt");
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  FUN_00524536();
  return;
}

