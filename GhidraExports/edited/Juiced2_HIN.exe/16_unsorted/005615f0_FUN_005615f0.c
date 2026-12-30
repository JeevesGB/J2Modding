// FUN_005615f0 at 005615f0

void FUN_005615f0(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  if (*(int *)(param_1 + 0x8c) == in_EAX) {
    return;
  }
  *(int *)(param_1 + 0x8c) = in_EAX;
  iVar2 = *(int *)(param_1 + 0x6c);
  if (in_EAX == 0) {
    if ((iVar2 == 0) ||
       (iVar2 = __stricmp(*(char **)(iVar2 + 0x10),PTR_s_but_Keyboard_0076bfcc), iVar2 != 0)) {
      FUN_00552390("BUT_SELECT_LB");
      FUN_0040c639();
      if (param_1 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if ((*(int *)(param_1 + 0x70) != 0) &&
       (iVar2 = __stricmp(*(char **)(*(int *)(param_1 + 0x70) + 0x10),PTR_s_but_Keyboard_0076bfcc),
       iVar2 == 0)) {
      return;
    }
    pcVar4 = "BUT_SELECT_RB";
  }
  else {
    if ((iVar2 == 0) ||
       (iVar2 = __stricmp(*(char **)(iVar2 + 0x10),PTR_s_but_Keyboard_0076bfcc), iVar2 != 0)) {
      FUN_00552390("BUT_SELECT_LB_CONTROLLER");
      FUN_0040c639();
      if (param_1 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1);
        uVar3 = InterlockedDecrement(piVar1 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if ((*(int *)(param_1 + 0x70) != 0) &&
       (iVar2 = __stricmp(*(char **)(*(int *)(param_1 + 0x70) + 0x10),PTR_s_but_Keyboard_0076bfcc),
       iVar2 == 0)) {
      return;
    }
    pcVar4 = "BUT_SELECT_RB_CONTROLLER";
  }
  FUN_00552390(pcVar4);
  FUN_0040c639();
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

