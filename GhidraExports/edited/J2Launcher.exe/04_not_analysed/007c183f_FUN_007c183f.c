// FUN_007c183f at 007c183f

int FUN_007c183f(undefined4 *param_1,int param_2,int param_3,uint param_4,uint param_5,
                undefined4 *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1[0x16] + 0x350) == 0) {
    pbVar1 = *(byte **)(param_1[0xf] + 4);
    if (param_1[0xd] == param_2) {
      while( true ) {
        while (3 < (int)param_1[0x11]) {
          if ((((param_1[9] != 0) || (*pbVar1 != 0)) || (pbVar1[1] != 0)) ||
             ((pbVar1[2] != 0 || (pbVar1[3] != 0)))) {
            if ((int)param_4 < 0) {
              if (((*pbVar1 == 1) && (param_2 == 0x2180)) && (param_3 == 0x2181)) {
                FUN_007c3d03(param_1);
              }
            }
            else if (*pbVar1 != param_4) {
              uVar8 = 0x1ac;
              goto LAB_007c1933;
            }
            *(uint *)(param_1[0x16] + 0x344) = (uint)*pbVar1;
            uVar3 = (uint)CONCAT21(CONCAT11(pbVar1[1],pbVar1[2]),pbVar1[3]);
            if (param_5 < uVar3) {
              uVar8 = 0x1c1;
            }
            else {
              if (uVar3 < 0x7ffffffc) {
                if ((uVar3 != 0) && (iVar4 = FUN_00769d9f(param_1[0xf],uVar3 + 4), iVar4 == 0)) {
                  FUN_00762a94(0x14,0x8e,7,s___ssl_s3_both_c_00c8b4f8,0x1cc);
                  goto LAB_007c19f1;
                }
                *(uint *)(param_1[0x16] + 0x340) = uVar3;
                param_1[0xd] = param_3;
                iVar4 = *(int *)(param_1[0xf] + 4);
                param_1[0x11] = 0;
                param_1[0x10] = iVar4 + 4;
                goto LAB_007c1a1b;
              }
              uVar8 = 0x1c7;
            }
            uVar5 = 0x2f;
            uVar7 = 0x98;
            goto LAB_007c19a3;
          }
          param_1[0x11] = 0;
          if ((code *)param_1[0x19] != (code *)0x0) {
            (*(code *)param_1[0x19])(0,*param_1,0x16,pbVar1,4,param_1,param_1[0x1a]);
          }
        }
        iVar4 = (**(code **)(param_1[2] + 0x34))
                          (param_1,0x16,pbVar1 + param_1[0x11],4 - param_1[0x11],0);
        if (iVar4 < 1) break;
        param_1[0x11] = param_1[0x11] + iVar4;
      }
    }
    else {
LAB_007c1a1b:
      iVar2 = param_1[0x10];
      iVar6 = *(int *)(param_1[0x16] + 0x340) - param_1[0x11];
      while( true ) {
        if (iVar6 < 1) {
          FUN_007c3d45(param_1,*(undefined4 *)(param_1[0xf] + 4),param_1[0x11] + 4);
          if ((code *)param_1[0x19] != (code *)0x0) {
            (*(code *)param_1[0x19])
                      (0,*param_1,0x16,*(undefined4 *)(param_1[0xf] + 4),param_1[0x11] + 4,param_1,
                       param_1[0x1a]);
          }
          *param_6 = 1;
          return param_1[0x11];
        }
        iVar4 = (**(code **)(param_1[2] + 0x34))(param_1,0x16,param_1[0x11] + iVar2,iVar6,0);
        if (iVar4 < 1) break;
        param_1[0x11] = param_1[0x11] + iVar4;
        iVar6 = iVar6 - iVar4;
      }
    }
    param_1[6] = 3;
  }
  else {
    *(int *)(param_1[0x16] + 0x350) = 0;
    if (((int)param_4 < 0) || (*(uint *)(param_1[0x16] + 0x344) == param_4)) {
      *param_6 = 1;
      param_1[0x10] = *(int *)(param_1[0xf] + 4) + 4;
      iVar4 = *(int *)(param_1[0x16] + 0x340);
      param_1[0x11] = iVar4;
      return iVar4;
    }
    uVar8 = 0x177;
LAB_007c1933:
    uVar5 = 10;
    uVar7 = 0xf4;
LAB_007c19a3:
    FUN_00762a94(0x14,0x8e,uVar7,s___ssl_s3_both_c_00c8b4f8,uVar8);
    FUN_007c277f(param_1,2,uVar5);
LAB_007c19f1:
    iVar4 = -1;
  }
  *param_6 = 0;
  return iVar4;
}

