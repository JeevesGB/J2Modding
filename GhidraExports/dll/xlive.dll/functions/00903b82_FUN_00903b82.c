// FUN_00903b82 at 00903b82

void FUN_00903b82(int param_1,int param_2,undefined4 param_3,ushort *param_4,uint param_5,
                 undefined4 param_6,int param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint local_20;
  ushort *local_1c;
  uint local_18;
  ushort *local_14;
  int local_10;
  undefined4 local_c;
  
  uVar6 = param_5;
  if (param_8 == 0) {
    local_1c = param_4;
    local_20 = param_5;
    param_5 = 1;
    if ((*(uint *)(param_1 + 0x28) & 0x1000) != 0) {
      if (uVar6 < 2) {
        return;
      }
      param_8 = (uint)*param_4;
      if (uVar6 < param_8) {
        return;
      }
    }
  }
  else {
    param_8 = param_5 & 0xffff;
    local_1c = (ushort *)&param_8;
    local_14 = param_4;
    local_c = param_6;
    local_18 = param_5;
    local_20 = 2;
    local_10 = param_7;
    param_5 = 3;
    uVar6 = uVar6 + 2 + param_7;
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x40) < *(uint *)(param_1 + 0x7c)) &&
       (piVar5 = (int *)FUN_009039dc(*(undefined4 *)(param_1 + 8),uVar6 + 0x14,0x3954454e),
       piVar5 != (int *)0x0)) {
      FUN_008f1af1(&local_20,param_5,0,piVar5 + 5,uVar6);
      piVar5[2] = uVar6;
      piVar5[3] = param_2;
      *(undefined2 *)(piVar5 + 4) = (undefined2)param_3;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + uVar6;
      puVar3 = *(undefined4 **)(param_1 + 0x3c);
      piVar5[1] = (int)puVar3;
      *piVar5 = param_1 + 0x38;
      *puVar3 = piVar5;
      *(int **)(param_1 + 0x3c) = piVar5;
      FUN_008f30c1(1,1);
    }
  }
  else {
    iVar2 = *(int *)(iVar1 + 4);
    FUN_009039fd(param_2,param_3);
    param_4 = (ushort *)uVar6;
    if (*(uint *)(iVar1 + 0x14) <= uVar6) {
      param_4 = (ushort *)*(uint *)(iVar1 + 0x14);
    }
    FUN_008f1af1(&local_20,param_5,0,*(undefined4 *)(iVar1 + 0x10),param_4);
    *(ushort **)(iVar2 + 4) = param_4;
    if (param_4 < uVar6) {
      *(undefined4 *)(iVar2 + 8) = 0x8000;
      uVar4 = 0x80072738;
    }
    else {
      *(undefined4 *)(iVar2 + 8) = 0;
      uVar4 = 0;
    }
    FUN_008f31fd(param_1,iVar1,uVar4,0);
  }
  return;
}

