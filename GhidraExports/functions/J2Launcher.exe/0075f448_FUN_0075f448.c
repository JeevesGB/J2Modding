// FUN_0075f448 at 0075f448

int * FUN_0075f448(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_10;
  int local_c;
  uint *local_8;
  
  if ((((param_3 == 0) || (param_4 < 1)) || (param_5 == 0)) ||
     ((param_6 < 1 || (piVar1 = (int *)FUN_005d9d78(param_4,4), piVar1 == (int *)0x0)))) {
LAB_0075f61d:
    piVar1 = (int *)0x0;
  }
  else {
    local_10 = 0;
    piVar6 = piVar1;
    if (0 < param_4) {
      do {
        iVar2 = FUN_005d9d78(1,0x14);
        *piVar6 = iVar2;
        if (iVar2 == 0) goto LAB_0075f61d;
        uVar3 = FUN_00476598(param_3,0x14);
        *(undefined4 *)*piVar6 = uVar3;
        iVar2 = FUN_0075f169(param_2,param_5,param_6,*(undefined4 *)(*(int *)*piVar6 + 0xc));
        *(int *)(*piVar6 + 4) = iVar2 + param_1;
        iVar4 = FUN_0075f169(param_2,param_5,param_6,**(undefined4 **)*piVar6);
        iVar2 = *(int *)(*(int *)*piVar6 + 0x10);
        iVar5 = FUN_0075f169(param_2,param_5,param_6,iVar2);
        if (**(int **)*piVar6 != 0) {
          iVar5 = iVar4;
        }
        local_8 = (uint *)(iVar5 + param_1);
        ((undefined4 *)*piVar6)[3] = 0xffffffff;
        uVar3 = FUN_0075f433(local_8);
        *(undefined4 *)(*piVar6 + 8) = uVar3;
        uVar3 = FUN_005d9d78(*(undefined4 *)(*piVar6 + 8),0x18);
        *(undefined4 *)(*piVar6 + 0x10) = uVar3;
        if (*(int *)(*piVar6 + 0x10) == 0) goto LAB_0075f61d;
        local_c = 0;
        if (0 < *(int *)(*piVar6 + 8)) {
          iVar5 = 0;
          do {
            if ((int)*local_8 < 0) {
              *(undefined2 *)(*(int *)(*piVar6 + 0x10) + 4 + iVar5) = 0;
              *(undefined4 *)(*(int *)(*piVar6 + 0x10) + 0xc + iVar5) = 0;
              *(uint *)(*(int *)(*piVar6 + 0x10) + 0x10 + iVar5) = *local_8 & 0xffff;
            }
            else {
              iVar4 = FUN_0075f169(param_2,param_5,param_6,*local_8);
              *(undefined2 *)(*(int *)(*piVar6 + 0x10) + 4 + iVar5) =
                   *(undefined2 *)(iVar4 + param_1);
              *(undefined2 **)(*(int *)(*piVar6 + 0x10) + 0xc + iVar5) =
                   (undefined2 *)(iVar4 + param_1) + 1;
              *(undefined4 *)(*(int *)(*piVar6 + 0x10) + 0x10 + iVar5) = 0;
            }
            local_8 = local_8 + 1;
            *(undefined4 *)(*(int *)(*piVar6 + 0x10) + 8 + iVar5) = 0;
            *(int *)(iVar5 + *(int *)(*piVar6 + 0x10)) = iVar2;
            *(undefined4 *)(*(int *)(*piVar6 + 0x10) + 0x14 + iVar5) = 0xffffffff;
            local_c = local_c + 1;
            iVar2 = iVar2 + 4;
            iVar5 = iVar5 + 0x18;
          } while (local_c < *(int *)(*piVar6 + 8));
        }
        param_3 = param_3 + 0x14;
        local_10 = local_10 + 1;
        piVar6 = piVar6 + 1;
      } while (local_10 < param_4);
    }
  }
  return piVar1;
}

