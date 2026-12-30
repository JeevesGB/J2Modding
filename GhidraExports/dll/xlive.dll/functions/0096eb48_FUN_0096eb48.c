// FUN_0096eb48 at 0096eb48

int __thiscall FUN_0096eb48(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  DWORD DVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_2[1] == 6) {
    iVar5 = FUN_0096e848(param_2 + 7);
    if (iVar5 == 0x1500f0) {
      FUN_0096e9b7(param_2 + 7,param_2 + 10);
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffbffff | 0x80000;
      param_2[0x11] = (int)(param_2 + 0x1d);
      param_2[0x10] = 0x5c0;
      FUN_0096e7a5(*(undefined4 *)(param_1 + 0x18),param_2 + 0x10,1,0,param_2 + 0x12);
      iVar5 = FUN_0096e9e0(param_2);
      if (-1 < iVar5) {
        iVar5 = FUN_0096e7db(param_2 + 0x12,0);
        if (-1 < iVar5) {
          param_2[1] = 8;
          goto LAB_0096edf1;
        }
LAB_0096ebc5:
        uVar6 = *(uint *)(param_1 + 0x10) & 0xfffff3ff | 0x1000;
LAB_0096ebd4:
        *(uint *)(param_1 + 0x10) = uVar6;
        *(int *)(param_1 + 0x14) = iVar5;
        *param_2 = -0x7feae5fb;
        goto LAB_0096edf6;
      }
    }
    else {
      if (-1 < iVar5) goto LAB_0096edf1;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0xc0000;
    }
LAB_0096edef:
    *param_2 = iVar5;
LAB_0096edf1:
    if (*param_2 == 0) goto LAB_0096edfd;
  }
  else {
    if (param_2[1] != 8) goto LAB_0096edf1;
    iVar5 = FUN_0096e749(param_2 + 0x12);
    if (iVar5 != 0x1500f0) {
      if (iVar5 < 0) {
        uVar6 = *(uint *)(param_1 + 0x10) & 0xfffff7ff | 0x1400;
        goto LAB_0096ebd4;
      }
      DVar7 = GetTickCount();
      if ((uint)param_2[4] <= DVar7) {
        param_2[3] = param_2[3] + 1;
        if (*(uint *)(param_1 + 0x5f4) <= (uint)param_2[3]) {
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x1c00;
          *param_2 = -0x7feae6f7;
          goto LAB_0096edf6;
        }
        iVar5 = FUN_0096e9e0(param_2);
        if (iVar5 < 0) goto LAB_0096edef;
      }
      goto LAB_0096edf1;
    }
    uVar6 = FUN_0086ac50(param_2 + 0x1d,param_2[0x16],param_2[0x18d]);
    uVar9 = uVar6 & 0xffff;
    if ((uVar9 == 0x25) || (uVar9 == 0x19)) {
      if ((uint)param_2[2] < 2) {
        param_2[2] = param_2[2] + 1;
        iVar5 = FUN_0096e9e0(param_2);
        if (iVar5 < 0) goto LAB_0096edef;
        goto LAB_0096ebb3;
      }
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffefff | 0xc00;
      *(uint *)(param_1 + 0x14) = uVar6;
      *param_2 = -0x7feae5fa;
    }
    else {
      if (uVar6 == 0xc000006d) {
LAB_0096ebb3:
        iVar5 = FUN_0096e7db(param_2 + 0x12,0);
        if (iVar5 < 0) goto LAB_0096ebc5;
        goto LAB_0096edf1;
      }
      if (uVar6 == 0xc000009a) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffbff | 0x1800;
        *param_2 = -0x7feafff8;
      }
      else if ((int)uVar6 < 0) {
        uVar8 = *(uint *)(param_1 + 0x10) & 0xffffefff;
        *(uint *)(param_1 + 0x10) = uVar8 | 0xc00;
        *(uint *)(param_1 + 0x14) = uVar6;
        if ((param_2[5] == 0) && ((uVar9 == 6 || (uVar9 == 0x18)))) {
          *(uint *)(param_1 + 0x10) = uVar8 | 0xc10;
          *param_2 = -0x7feaeffa;
        }
        else {
          *param_2 = -0x7feae6f8;
        }
      }
      else {
        piVar1 = (int *)param_2[6];
        iVar5 = *piVar1;
        iVar2 = piVar1[1];
        if ((iVar5 == 0) && (iVar2 == 0x99000)) {
          iVar5 = param_2[0x18d];
          *piVar1 = *(int *)(iVar5 + 0x554);
          piVar1[1] = *(int *)(iVar5 + 0x558);
        }
        else if (iVar5 != 0 || iVar2 != 0) {
          iVar3 = *(int *)(param_2[0x18d] + 0x554);
          iVar4 = *(int *)(param_2[0x18d] + 0x558);
          if ((iVar3 != 0 || iVar4 != 0) && ((iVar5 != iVar3 || (iVar2 != iVar4)))) {
            *(undefined4 *)(param_1 + 0x14) = 0x80151920;
            *param_2 = -0x7feae6e0;
            goto LAB_0096edf6;
          }
        }
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffebff | 0x800;
        param_2[1] = 99;
        *param_2 = 0x1500f0;
      }
    }
  }
LAB_0096edf6:
  param_2[1] = 99;
LAB_0096edfd:
  return *param_2;
}

