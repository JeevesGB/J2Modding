// FUN_008b8634 at 008b8634

undefined4 __thiscall FUN_008b8634(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 local_c;
  int local_8;
  
  *param_3 = 1;
  iVar1 = *param_2;
  local_8 = 0;
  local_c = 0;
  if (iVar1 == 0xd) {
    FUN_008a725a();
    iVar1 = FUN_008a7e6d(&local_8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_008b7d00(0xd);
    if (local_8 < 0) {
LAB_008b88c2:
      FUN_008b79e6(local_8,1,0);
      return 0;
    }
    uVar4 = 0x110;
  }
  else {
    if (iVar1 != 0xe) {
      if (iVar1 != 0x11) {
        if (iVar1 == 0x12) {
          if (*(int *)(param_1 + 0x130) == 0) {
            return 0;
          }
          if (*(int *)(param_1 + 0x134) == 0) {
            return 0;
          }
          local_c = FUN_008b8427(0);
          uVar4 = 0x12;
        }
        else if (iVar1 == 0x1b) {
          iVar1 = FUN_009ccf88(&local_8);
          if (iVar1 == 0) {
            return 0;
          }
          if (local_8 < 0) {
            FUN_008b79e6(local_8,4,0);
          }
          else {
            FUN_009cd345(*(undefined4 *)(param_1 + 0x148));
            *(undefined4 *)(param_1 + 0x130) = 1;
          }
          uVar4 = 0x1b;
        }
        else {
          if (iVar1 != 0x1c) {
            *param_3 = 0;
            return 0;
          }
          iVar1 = FUN_009ccf88(&local_8);
          if (iVar1 == 0) {
            return 0;
          }
          if (local_8 < 0) {
            FUN_008b79e6(local_8,1,0);
          }
          else {
            **(undefined4 **)(param_1 + 300) = 1;
            FUN_0093c616(*(undefined4 *)(param_1 + -4),*(undefined4 *)(param_1 + 0x144),0xfd);
          }
          uVar4 = 0x1c;
        }
        FUN_008b7d00(uVar4);
        return local_c;
      }
      param_3 = *(int **)(*(int *)(param_1 + 0x110) + 0x7f8);
      if (param_3 == (int *)0x0) {
        return 0x8000ffff;
      }
      iVar1 = (**(code **)(*param_3 + 0x20))(&local_8);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_008b7d00(0x11);
      if (local_8 < 0) {
        uVar4 = FUN_008a362d(0x80);
        FUN_008b79e6(local_8,1,uVar4);
      }
      FUN_00938ce7(*(undefined4 *)(param_1 + -4),&param_2);
      if (**(int **)(param_1 + 0x120) == 0) {
        iVar1 = (**(code **)(*param_3 + 0x10))();
        FUN_008ba204(iVar1 + -1);
      }
      uVar4 = FUN_0094552b(L"CPointsConfirmationScene");
      iVar1 = FUN_0093eb31(*(undefined4 *)(param_1 + 0x144),uVar4);
      if (iVar1 == 0) {
        param_3 = (int *)FUN_008c398c(*(undefined4 *)(param_1 + 0x144));
        if (param_3 != (int *)0x0) {
          uVar4 = FUN_0094552b(L"CPointsConfirmationScene");
          iVar1 = FUN_0093eb31(param_3,uVar4);
          if (iVar1 != 0) {
            uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x830);
            piVar2 = param_2;
            piVar3 = param_3;
            goto LAB_008b8840;
          }
        }
        uVar4 = 0xfd;
        piVar2 = *(int **)(param_1 + -4);
        piVar3 = *(int **)(param_1 + 0x144);
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x110) + 0x830);
        piVar2 = param_2;
        piVar3 = *(int **)(param_1 + 0x144);
      }
LAB_008b8840:
      uVar4 = FUN_0093c616(piVar2,piVar3,uVar4);
      return uVar4;
    }
    FUN_008a725a();
    iVar1 = FUN_008a7e6d(&local_8);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_008b7d00(0xe);
    if (local_8 < 0) goto LAB_008b88c2;
    uVar4 = 0x111;
  }
  FUN_008b7a2b(uVar4,2);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x110) + 0x7f8) + 8))();
  return 0;
}

