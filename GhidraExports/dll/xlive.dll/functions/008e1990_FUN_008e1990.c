// FUN_008e1990 at 008e1990

undefined4 __thiscall
FUN_008e1990(int param_1,int param_2,int param_3,int param_4,void *param_5,uint param_6,uint param_7
            ,uint param_8)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x15248 + param_2 * 4);
  bVar3 = true;
  if (iVar2 == 0) {
    return 0;
  }
  if (((param_3 == 0 && param_4 == 0) || (param_6 == 0)) || (0x10 < param_6)) {
    return 0x80070057;
  }
  local_8 = 0;
  if (*(short *)(iVar2 + 0xc) != 0) {
    piVar7 = (int *)(iVar2 + 0x30);
    do {
      if ((*piVar7 == param_3) && (piVar7[1] == param_4)) {
        bVar3 = false;
        break;
      }
      local_8 = local_8 + 1;
      piVar7 = piVar7 + 0x36;
    } while (local_8 < *(ushort *)(iVar2 + 0xc));
  }
  FUN_008db9c9();
  uVar1 = *(ushort *)(iVar2 + 0xc);
  if (local_8 == uVar1) {
    if (uVar1 == 100) {
      local_8 = local_8 - 1;
      iVar5 = local_8 * 0xd8 + iVar2;
      if (*(int *)(iVar5 + 0x104) != -1) {
        FUN_008db9d3();
        return 0x80004005;
      }
      piVar7 = (int *)(iVar5 + 0x30);
      if ((*piVar7 != 0 || *(int *)(iVar5 + 0x34) != 0) &&
         ((*(uint *)(iVar5 + 0x48) & 0xc0000000) != 0)) {
        if ((DAT_00ab5508 == (int *)0x0) ||
           (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 == 0)) {
          FUN_008dc1cb(param_2,*piVar7,*(undefined4 *)(iVar5 + 0x34),0);
        }
        else if ((*(byte *)(iVar5 + 0xf6) & 2) == 0) {
          FUN_008dea50(param_2,param_3,param_4,0,0x2000000);
        }
        else {
          FUN_008dc135(param_2,param_3,param_4,piVar7);
        }
      }
      memset(piVar7,0,0xd8);
    }
    else {
      *(ushort *)(iVar2 + 0xc) = uVar1 + 1;
    }
  }
  iVar5 = local_8 * 0xd8 + iVar2;
  piVar7 = (int *)(iVar5 + 0x30);
  uVar6 = *(uint *)(iVar5 + 0x104);
  if (((param_8 < uVar6) && (uVar6 != 0xffffffff)) && (uVar6 != 0xfffffffe)) goto LAB_008e1cea;
  *piVar7 = param_3;
  bVar8 = (*(uint *)(iVar5 + 0x48) & 0xc0000000) != 0;
  *(int *)(iVar5 + 0x34) = param_4;
  *(uint *)(iVar5 + 0x48) = *(uint *)(iVar5 + 0x48) & 0x3fffffff | param_7;
  *(uint *)(iVar5 + 0x104) = param_8;
  if (0xf < param_6) {
    param_6 = 0xf;
  }
  if ((param_6 != 0) && (param_5 != (void *)0x0)) {
    memcpy((void *)(iVar5 + 0x38),param_5,param_6);
    *(undefined1 *)(iVar5 + 0x38 + param_6) = 0;
  }
  if ((param_8 != 0xffffffff) && (param_8 != 0xfffffffe)) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  if ((param_7 & 0xc0000000) == 0) {
    FUN_005091af(0x4000002,0);
    if ((bVar8) &&
       ((DAT_00ab5508 == (int *)0x0 || (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 == 0)))
       ) {
      FUN_008dc1cb(param_2,param_3,param_4,0);
    }
  }
  else if ((!bVar8) &&
          ((DAT_00ab5508 == (int *)0x0 ||
           (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 == 0)))) {
    FUN_008dc135(param_2,param_3,param_4,0);
  }
  if (((bVar3) && (DAT_00ab5508 != (int *)0x0)) &&
     (iVar4 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar4 != 0)) {
    bVar3 = false;
    iVar4 = FUN_008dc1cb(param_2,param_3,param_4,piVar7);
    if (-1 < iVar4) {
      piVar7 = (int *)0x0;
    }
    bVar8 = -1 >= iVar4;
    iVar4 = FUN_008dc2f4(param_2,param_3,param_4,piVar7);
    if (iVar4 < 0) {
      if (*(int *)(*(int *)(param_1 + 4) + 0x1163c) != 0) {
        *(ushort *)(iVar5 + 0xf6) = *(ushort *)(iVar5 + 0xf6) | 1;
      }
      if ((!bVar8) || (*(int *)(*(int *)(param_1 + 4) + 0x1163c) != 0)) goto LAB_008e1c91;
    }
    else {
      bVar8 = false;
      *(ushort *)(iVar5 + 0xf6) = *(ushort *)(iVar5 + 0xf6) | 1;
LAB_008e1c91:
      uVar1 = *(ushort *)(iVar5 + 0xf6);
      if ((uVar1 & 2) == 0) {
        bVar3 = true;
        *(ushort *)(iVar5 + 0xf6) = uVar1 | 2;
      }
    }
    uVar6 = 0;
    if (bVar8) {
      uVar6 = 0x1000000;
    }
    if (bVar3) {
      uVar6 = uVar6 | 0x4000000;
    }
    if (uVar6 != 0) {
      FUN_008dea50(param_2,param_3,param_4,0,uVar6);
    }
  }
  FUN_008e0726(iVar2,local_8);
LAB_008e1cea:
  FUN_008db9d3();
  FUN_008e155d(param_2);
  return 0;
}

