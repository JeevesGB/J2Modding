// FUN_005c5950 at 005c5950

undefined4 FUN_005c5950(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int local_8 [2];
  
  iVar3 = param_1;
  param_1 = 0;
  if (in_EAX != 0) {
    local_8[0] = 0;
    FUN_005ad160(param_2,(int *)(iVar3 + 8),&param_1,local_8,0);
    if (param_1 != 0) {
      iVar4 = *(int *)(iVar3 + 0xc);
      *(int *)(iVar3 + 0xc) = param_1;
      if (iVar4 != 0) {
        FUN_0056f0d0();
      }
      pcVar9 = (char *)(*(int *)(*(int *)(iVar3 + 0xc) + 0x58) + 0x13c);
      if ((pcVar9 != (char *)0x0) && (iVar4 = 0, *pcVar9 != '\0')) {
        do {
          iVar4 = iVar4 + 1;
        } while (pcVar9[iVar4] != '\0');
        if (iVar4 != 0) {
          puVar5 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
          piVar1 = (int *)*puVar5;
          if (piVar1 != (int *)0x0) {
            InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
          }
          FUN_0059f710();
          iVar4 = *(int *)(*(int *)(iVar3 + 0xc) + 0x58);
          iVar2 = *(int *)(*(int *)(iVar3 + 8) + 0x10);
          piVar6 = FUN_00639400(piVar1,local_8,"textures",0,2,3);
          piVar6 = FUN_0061aec0(iVar2,&param_1,(char *)(iVar4 + 0x13c),piVar6);
          FUN_005c58d0(iVar3,piVar6);
          if (param_1 != 0) {
            piVar6 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1);
            uVar7 = InterlockedDecrement(piVar6 + 1);
            if ((uVar7 & 0x3fff) == 0) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar6 + 0xc))();
              }
              FUN_0056f130();
            }
            param_1 = 0;
          }
          if (local_8[0] != 0) {
            piVar6 = (int *)(*(int *)(*(int *)(local_8[0] + 4) + 4) + 4 + local_8[0]);
            uVar7 = InterlockedDecrement(piVar6 + 1);
            if ((uVar7 & 0x3fff) == 0) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar6 + 0xc))();
              }
              FUN_0056f130();
            }
            local_8[0] = 0;
          }
          if (piVar1 != (int *)0x0) {
            piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
            uVar7 = InterlockedDecrement(piVar1 + 1);
            if ((uVar7 & 0x3fff) == 0) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar1 + 0xc))();
              }
              FUN_0056f130();
            }
          }
        }
      }
      uVar8 = FUN_005c5b30(iVar3,param_2);
      return uVar8;
    }
  }
  return 0;
}

