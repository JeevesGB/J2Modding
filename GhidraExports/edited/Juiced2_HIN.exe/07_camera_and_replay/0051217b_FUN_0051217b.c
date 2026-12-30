// FUN_0051217b at 0051217b

void __fastcall FUN_0051217b(int param_1)

{
  int in_EAX;
  int iVar1;
  void *this;
  void *this_00;
  void *this_01;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(int *)(param_1 + 0x3c) = in_EAX;
  FUN_0056b340(param_1,*(int *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(DAT_007a08e8 + 0x468);
  if (in_EAX == 0) {
    iVar1 = FUN_004f215a();
    if (iVar1 != 9) {
      iVar1 = FUN_004f215a();
      if (iVar1 != 6) {
        FUN_004152a3(this_00,"GridPreview_BetCamera",1,0,0);
        puVar2 = (undefined1 *)0x9;
        goto LAB_005121c9;
      }
    }
    FUN_004f2180();
    FUN_004f2203();
    FUN_00517ff3();
    FUN_004152a3(this_01,"GridPreview_CharacterAndCar",1,0,0);
    pcVar5 = "ScenePreviewGrid";
    uVar4 = 1;
    iVar1 = FUN_00408cd6();
    FUN_00551ae0(iVar1,uVar4,pcVar5);
  }
  else {
    FUN_004152a3(this,"GridPreview_BetCamera",1,0,0);
    puVar2 = (undefined1 *)0x8;
LAB_005121c9:
    iVar3 = 0;
    uVar4 = DAT_0078f290;
    iVar1 = FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
    FUN_004f1a45(iVar1,puVar2,iVar3,uVar4);
  }
  return;
}

