// FUN_0045d8fe at 0045d8fe

/* WARNING: Type propagation algorithm not settling */

void FUN_0045d8fe(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14 [3];
  int *local_8;
  
  iVar1 = param_1;
  FUN_00478c97(*(int *)(param_1 + 0x214));
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_18 = (int *)0x0;
  param_1 = 0;
  FUN_00639400(*(int **)(DAT_007a08e8 + 0xc),&local_1c,"cars",0,2,3);
  FUN_0044acb6();
  FUN_0040c332(&local_1c);
  iVar2 = FUN_00457ee7();
  if (iVar2 == 0) {
    uVar6 = 3;
    iVar5 = 2;
    iVar2 = 0;
    pcVar4 = FUN_00462b88();
    FUN_00639400(local_18,&local_20,pcVar4,iVar2,iVar5,uVar6);
    FUN_0044acb6();
    FUN_0040c332(&local_20);
  }
  else {
    piVar3 = (int *)FUN_004012fd();
    *(undefined4 *)(*piVar3 + 0x38) = 1;
    if (local_1c != 0) {
      FUN_0056f0d0();
    }
    FUN_004012fd();
    iVar2 = FUN_0063e980();
    if (local_8 != (int *)0x0) {
      FUN_0056f0d0();
      local_8 = (int *)0x0;
    }
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_004012fd();
      FUN_00639400(*(int **)(*piVar3 + 0x10),&local_20,(char *)&PTR_s__0071f3d8,0,2,3);
      FUN_0044acb6();
      FUN_0040c332(&local_20);
      if (local_1c != 0) {
        FUN_0056f0d0();
        local_1c = 0;
      }
    }
  }
  piVar3 = (int *)FUN_0044acb6();
  if (*piVar3 != 0) {
    FUN_006405c0();
    FUN_0044acb6();
    FUN_0044acb6();
    FUN_004088a9();
    FUN_0044acb6();
    FUN_00639400(local_8,&local_20,"mesh",0,2,3);
    FUN_0044acb6();
    FUN_0040c332(&local_20);
    iVar2 = 0;
    if (*(char *)(iVar1 + 0xc) != '\0') {
      iVar5 = iVar1 + 0x14;
      do {
        if (*(int *)(iVar5 + 4) != 0) {
          FUN_0045d7ca(iVar5,local_14 + 1,local_14 + 2);
        }
        iVar2 = iVar2 + 1;
        iVar5 = iVar5 + 8;
      } while (iVar2 < (int)(uint)*(byte *)(iVar1 + 0xc));
    }
    FUN_00476b3f(0);
    iVar2 = *(int *)(iVar1 + 0x230);
    *(undefined4 *)(iVar1 + 0x23c) = 0;
    *(undefined4 *)(iVar1 + 0x240) = 0;
    *(undefined4 *)(iVar1 + 0x244) = 0;
    *(undefined4 *)(iVar1 + 0x248) = 0;
    *(undefined4 *)(iVar1 + 0x24c) = 0;
    *(undefined4 *)(iVar1 + 0x250) = 0;
    *(undefined4 *)(iVar1 + 0x254) = 0;
    FUN_0045aa85(0);
    if ((iVar2 != 0) || (DAT_007a08ec != 0)) {
      FUN_0045aa85(1);
    }
    FUN_0045b4d3(iVar1);
    FUN_0045d6a0();
    piVar3 = (int *)FUN_004012fd();
    if (*(int *)(*piVar3 + 0xc) == 2) {
      FUN_0063efd0();
    }
    if (local_20 != 0) {
      FUN_0056f0d0();
    }
    FUN_00499328();
  }
  FUN_0040c332(local_14 + 2);
  FUN_0040c332(local_14 + 1);
  FUN_0040c332(local_14);
  FUN_0040c332(&param_1);
  FUN_0040c332((int *)&local_18);
  return;
}

