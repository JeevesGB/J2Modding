// FUN_007bf1f2 at 007bf1f2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007bf1f2(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_18;
  int local_14;
  uint local_10;
  byte *local_c;
  uint local_8;
  
  local_8 = 0x7bf1fd;
  local_14 = 0;
  iVar2 = (**(code **)(param_1[2] + 0x30))(param_1,0x1150,0x1151,0xffffffff,param_1[0x3f],&local_18)
  ;
  if (local_18 != 0) {
    *(undefined4 *)(param_1[0x16] + 0x354) = 0;
    iVar3 = param_1[0x16];
    if (*(int *)(iVar3 + 0x344) == 0xe) {
      *(undefined4 *)(iVar3 + 0x350) = 1;
      iVar2 = 1;
    }
    else {
      if (*(int *)(iVar3 + 0x344) == 0xd) {
        if ((*param_1 < 0x301) || ((*(byte *)(*(int *)(iVar3 + 0x348) + 0xd) & 8) == 0)) {
          pbVar6 = (byte *)param_1[0x10];
          iVar3 = FUN_00765cff(&LAB_007bebc3);
          if (iVar3 == 0) {
            uVar7 = 0x5d6;
LAB_007bf47a:
            FUN_00762a94(0x14,0x87,0x41,s___ssl_s3_clnt_c_00c8ac3c,uVar7);
            param_1 = (int *)iVar3;
          }
          else {
            local_8 = (uint)*pbVar6;
            if (7 < local_8) {
              local_8 = 7;
            }
            uVar4 = 0;
            if (local_8 != 0) {
              do {
                *(byte *)(param_1[0x16] + 0x35c + uVar4) = pbVar6[uVar4 + 1];
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_8);
            }
            pbVar6 = pbVar6 + local_8 + 1;
            local_10 = (uint)CONCAT11(*pbVar6,pbVar6[1]);
            pbVar6 = pbVar6 + 2;
            if (local_10 + 3 + local_8 == iVar2) {
              uVar4 = 0;
              if (local_10 != 0) {
                do {
                  uVar5 = (uint)CONCAT11(*pbVar6,pbVar6[1]);
                  uVar4 = uVar4 + 2 + uVar5;
                  if (local_10 < uVar4) {
                    if ((*(byte *)((int)param_1 + 0xf7) & 0x20) == 0) {
                      FUN_007c277f(param_1,2,0x32);
                      uVar8 = 0x5fc;
                      uVar7 = 0x84;
                      goto LAB_007bf464;
                    }
LAB_007bf3c8:
                    FUN_00762b5e();
                    break;
                  }
                  local_c = pbVar6 + 2;
                  iVar2 = FUN_00764d2a(0,&local_c,uVar5);
                  if (iVar2 == 0) {
                    if ((*(byte *)((int)param_1 + 0xf7) & 0x20) != 0) goto LAB_007bf3c8;
                    FUN_007c277f(param_1,2,0x32);
                    uVar8 = 0x60a;
                    uVar7 = 0xd;
                    goto LAB_007bf464;
                  }
                  pbVar6 = pbVar6 + 2 + uVar5;
                  if (local_c != pbVar6) {
                    FUN_007c277f(param_1,2,0x32);
                    uVar8 = 0x612;
                    uVar7 = 0x83;
                    goto LAB_007bf464;
                  }
                  iVar2 = FUN_00765e2c(iVar3,iVar2);
                  if (iVar2 == 0) {
                    uVar7 = 0x617;
                    goto LAB_007bf47a;
                  }
                } while (uVar4 < local_10);
              }
              *(undefined4 *)(param_1[0x16] + 0x354) = 1;
              *(uint *)(param_1[0x16] + 0x358) = local_8;
              if (*(int *)(param_1[0x16] + 0x364) != 0) {
                FUN_0076602c(*(undefined4 *)(param_1[0x16] + 0x364),FUN_00764d66);
              }
              piVar1 = param_1 + 0x16;
              param_1 = (int *)0x0;
              *(int *)(*piVar1 + 0x364) = iVar3;
              local_14 = 1;
            }
            else {
              FUN_007c277f(param_1,2,0x32);
              uVar8 = 0x5f0;
              uVar7 = 0x9f;
LAB_007bf464:
              FUN_00762a94(0x14,0x87,uVar7,s___ssl_s3_clnt_c_00c8ac3c,uVar8);
              param_1 = (int *)iVar3;
            }
          }
          if (param_1 == (int *)0x0) {
            return local_14;
          }
          FUN_0076602c(param_1,FUN_00764d66);
          return local_14;
        }
        FUN_007c277f(param_1,2,10);
        uVar8 = 0x5cd;
        uVar7 = 0xe8;
      }
      else {
        FUN_007c277f(param_1,2,10);
        uVar8 = 0x5c2;
        uVar7 = 0x106;
      }
      FUN_00762a94(0x14,0x87,uVar7,s___ssl_s3_clnt_c_00c8ac3c,uVar8);
      iVar2 = local_14;
    }
  }
  return iVar2;
}

