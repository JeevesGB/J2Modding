// FUN_0091bbeb at 0091bbeb

int __thiscall FUN_0091bbeb(int *param_1,int *param_2,float param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  float fVar5;
  short sVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  if (((param_2 == (int *)0x0) || (*param_2 == 0)) || (param_2[1] == 0)) {
    return -0x7ff8ffa9;
  }
  if ((char)param_1[5] != '\0') {
    return -0x7fff0001;
  }
  param_2 = (int *)FUN_00967672(param_2,param_1);
  if (-1 < (int)param_2) {
    FUN_00967615(*param_1);
    param_1[1] = (int)param_3;
    puVar3 = (undefined4 *)*param_1;
    param_1[2] = param_4;
    local_14 = puVar3[1];
    local_18 = *puVar3;
    if (DAT_00a69e68 != '\0') {
      local_10 = puVar3[2];
    }
    param_2 = (int *)(**(code **)(*DAT_00ab5d54 + 0xc))
                               (DAT_00ab5d54,&local_18,param_3,param_4,0,param_1 + 9);
    if (-1 < (int)param_2) {
      *(undefined1 *)(param_1 + 10) = 1;
      psVar4 = *(short **)(*param_1 + 0x10);
      if ((psVar4 != (short *)0x0) && (*psVar4 != 0)) {
        FUN_0091c00e(psVar4,param_1[1],param_1[2],0,param_1 + 7);
      }
      pfVar1 = (float *)(param_1 + 0x38);
      param_2 = (int *)(**(code **)(*DAT_00ab5d54 + 0x14))(DAT_00ab5d54,param_1[9],pfVar1);
      if (-1 < (int)param_2) {
        iVar8 = param_1[7];
        fVar5 = *(float *)(*param_1 + 0xc) * *pfVar1;
        param_1[8] = (int)fVar5;
        param_1[0xd] = (int)(*pfVar1 - fVar5);
        for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x1c)) {
          if ((float)param_1[0xd] <= *(float *)(iVar8 + 0x34)) {
            iVar2 = *(int *)(iVar8 + 0x34);
          }
          else {
            iVar2 = param_1[0xd];
          }
          param_1[0xd] = iVar2;
        }
        FUN_00918a19(*pfVar1);
        sVar6 = FUN_0055efc2();
        *(short *)(param_1 + 0xe) = sVar6 + 5;
        FUN_00918a19(param_1[0x3d]);
        uVar7 = FUN_0055efc2();
        *(undefined2 *)(param_1 + 0xc) = uVar7;
        if (DAT_00ab5d4c != '\0') {
          if (12.0 <= param_3) {
            uVar7 = 0x100;
            if (64.0 <= param_3) {
              uVar7 = 0x200;
            }
          }
          else {
            uVar7 = 0x80;
          }
          *(undefined2 *)((int)param_1 + 0x46) = uVar7;
          *(undefined2 *)(param_1 + 0x12) = uVar7;
          param_2 = (int *)FUN_0091b2fd();
          if ((int)param_2 < 0) goto LAB_0091be2f;
          param_1[0x36] = (int)(1.0 / (float)*(ushort *)((int)param_1 + 0x46));
          param_1[0x37] = (int)(1.0 / (float)*(ushort *)(param_1 + 0x12));
          iVar8 = FUN_0091b760(0xffff,0,0);
          if (iVar8 != 0) {
            param_2 = (int *)FUN_0091b44c(iVar8);
            *(undefined1 *)(iVar8 + 0x54) = 1;
          }
          iVar8 = FUN_0091b760(0xfffe,0,0);
          if (iVar8 != 0) {
            param_2 = (int *)FUN_0091b44c(iVar8);
            *(undefined1 *)(iVar8 + 0x54) = 1;
          }
        }
        FUN_0091b724(param_1);
        if (-1 < (int)param_2) {
          param_1[3] = 1;
          *(undefined1 *)(param_1 + 5) = 1;
          return (int)param_2;
        }
      }
    }
  }
LAB_0091be2f:
  FUN_0091ad43();
  return (int)param_2;
}

