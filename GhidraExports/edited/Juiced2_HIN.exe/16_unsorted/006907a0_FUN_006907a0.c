// FUN_006907a0 at 006907a0

void FUN_006907a0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *in_EAX;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
  int local_14;
  int local_8;
  
  in_EAX[1] = *in_EAX;
  local_8 = (param_2[1] - *param_2) / 0xc;
  if (0 < local_8) {
    local_14 = 0;
    do {
      iVar1 = *in_EAX;
      uVar5 = (in_EAX[1] - iVar1) / 0xc;
      if (uVar5 == 0) {
        iVar2 = in_EAX[2];
        puVar7 = (undefined4 *)(*param_2 + local_14);
        if (in_EAX[1] == iVar1 + iVar2 * 0xc) {
          uVar5 = ((uint)(iVar2 * 3) >> 1) + 1;
          if (iVar2 == 0) {
            uVar5 = 1;
          }
          FUN_005935f0(uVar5);
        }
        puVar3 = (undefined4 *)in_EAX[1];
        in_EAX[1] = (int)(puVar3 + 3);
        if (puVar3 != (undefined4 *)0x0) {
          uVar4 = puVar7[1];
          *puVar3 = *puVar7;
          puVar3[1] = uVar4;
          puVar3[2] = puVar7[2];
        }
      }
      else {
        uVar8 = 0;
        if (0 < (int)uVar5) {
          iVar2 = *param_2;
          pfVar6 = (float *)(iVar1 + 4);
          do {
            if (ABS(*pfVar6) < ABS(*(float *)(iVar2 + 4 + local_14))) goto LAB_006908bb;
            uVar8 = uVar8 + 1;
            pfVar6 = pfVar6 + 3;
          } while ((int)uVar8 < (in_EAX[1] - *in_EAX) / 0xc);
        }
        iVar2 = *param_2;
        uVar8 = uVar5;
LAB_006908bb:
        FUN_00690710(uVar8,in_EAX,(undefined8 *)(iVar2 + local_14));
      }
      local_14 = local_14 + 0xc;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

