// FUN_00550d70 at 00550d70

int FUN_00550d70(int param_1,undefined4 param_2)

{
  int iVar1;
  char *in_EAX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  char *pcVar6;
  
  piVar2 = FUN_00551890(in_EAX,0);
  if ((piVar2 == (int *)0x0) || (iVar1 = *piVar2, iVar1 == 0)) {
    return 0;
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
  uVar3 = InterlockedDecrement(piVar2 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0056b300();
  FUN_0056a4c0(extraout_ECX,iVar1);
  FUN_0056a1a0("MSG_MENU",0);
  FUN_00554cd0();
  FUN_00554cd0();
  switch(param_2) {
  case 0:
    FUN_0056a330("MSG_CONTINUE");
    FUN_0056a330("MSG_CONTINUE_ICON");
    FUN_0056a330("MSG_CANCEL");
    FUN_0056a330("MSG_CANCEL_ICON");
    FUN_0056a230("MSG_MENU",0);
    FUN_0056a230("MENU_SEL",0);
    FUN_0056a330("PROGRESS_BAR");
    FUN_0056a330("PROGRESS_BDR");
    pcVar6 = "SEL";
    goto LAB_00550ece;
  case 1:
    FUN_0056a330("MSG_CONTINUE");
    pcVar6 = "MSG_CONTINUE_ICON";
    goto LAB_00550f1b;
  case 2:
    FUN_0056a330("MSG_CANCEL");
    FUN_0056a330("MSG_CANCEL_ICON");
    FUN_0056a230("MSG_MENU",0);
    FUN_0056a230("MENU_SEL",0);
    FUN_0056a330("PROGRESS_BAR");
    FUN_0056a330("PROGRESS_BDR");
    FUN_0056a230("SEL_",0);
    FUN_0056a230("BACK_",0);
    FUN_0056a230("MSG_BOTTOMPANEL",0);
    FUN_0056a230("MSG_ANI",0);
    goto LAB_00550fc1;
  case 3:
    FUN_0056a330("MSG_CANCEL");
    pcVar6 = "MSG_CANCEL_ICON";
LAB_00550f1b:
    FUN_0056a330(pcVar6);
    FUN_0056a230("MSG_MENU",0);
    FUN_0056a230("MENU_SEL",0);
    FUN_0056a330("PROGRESS_BAR");
    FUN_0056a330("PROGRESS_BDR");
    pcVar6 = "SEL_";
LAB_00550ece:
    FUN_0056a230(pcVar6,0);
    FUN_0056a230("BACK_",0);
    FUN_0056a230("MSG_BOTTOMPANEL",0);
    FUN_0056a230("MSG_ANI",0);
LAB_00550ef4:
    FUN_0056a230("ANIM",0);
    *(undefined4 *)(param_1 + 0xc0) = 0;
    break;
  case 4:
    FUN_0056a330("MSG_CONTINUE");
    FUN_0056a330("MSG_CONTINUE_ICON");
    FUN_0056a330("MSG_CANCEL");
    FUN_0056a330("MSG_CANCEL_ICON");
    FUN_0056a330("PROGRESS_BAR");
    FUN_0056a330("PROGRESS_BDR");
    FUN_0056a330("SEL_TEXT2");
    FUN_0056a330("SEL_RECOVERY");
LAB_00550fc1:
    FUN_0056a230("ANIM",0);
    *(undefined4 *)(param_1 + 0xc0) = 1;
    break;
  case 5:
    FUN_0056a330("MSG_CONTINUE");
    FUN_0056a330("MSG_CONTINUE_ICON");
    FUN_0056a330("MSG_CANCEL");
    FUN_0056a330("MSG_CANCEL_ICON");
    FUN_0056a330("PROGRESS_BAR");
    FUN_0056a330("PROGRESS_BDR");
    FUN_0056a330("SEL_TEXT2");
    FUN_0056a330("SEL_RECOVERY");
    goto LAB_00550ef4;
  case 6:
    FUN_0056a330("MSG_CONTINUE");
    FUN_0056a330("MSG_CONTINUE_ICON");
    FUN_0056a330("MSG_CANCEL");
    FUN_0056a330("MSG_CANCEL_ICON");
    FUN_0056a230("MSG_MENU",0);
    FUN_0056a230("MENU_SEL",0);
    FUN_0056a230("SEL_",0);
    FUN_0056a230("BACK_",0);
    FUN_0056a230("MSG_BOTTOMPANEL",0);
    FUN_0056a230("MSG_ANI",0);
    FUN_0056a230("ANIM",0);
    iVar4 = FUN_0056a1a0("PROGRESS_BAR",0);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x16c) = 0;
      *(undefined4 *)(iVar4 + 0x170) = 0;
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
    break;
  case 7:
    FUN_0056a330("MSG_CONTINUE");
    FUN_0056a330("MSG_CONTINUE_ICON");
    FUN_0056a330("MSG_CANCEL");
    FUN_0056a330("MSG_CANCEL_ICON");
    FUN_0056a230("MSG_MENU",0);
    FUN_0056a230("MENU_SEL",0);
    FUN_0056a330("PROGRESS_BAR");
    FUN_0056a330("PROGRESS_BDR");
    FUN_0056a230("SEL",0);
    FUN_0056a230("BACK_",0);
    FUN_0056a230("MSG_BOTTOMPANEL",0);
    FUN_0056a230("MSG_ANI",0);
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  iVar4 = FUN_0056a1a0("MSG_DATA",0);
  uVar3 = (uint)(*(uint *)(iVar4 + 0x1bc) < *(uint *)(iVar4 + 0x1c0));
  if (*(uint *)(iVar4 + 0x1bc + uVar3 * 4) < DAT_007698c0) {
    uVar3 = 1 - uVar3;
    *(uint *)(iVar4 + 0x1bc + uVar3 * 4) = DAT_007698c0;
  }
  puVar5 = (undefined4 *)(uVar3 * 0x10 + iVar4 + 0x19c);
  puVar5[1] = *puVar5;
  FUN_005649e0();
  piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
  uVar3 = InterlockedDecrement(piVar2 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  return iVar1;
}

