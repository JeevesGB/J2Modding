// FUN_00582d5b at 00582d5b

undefined4 __thiscall FUN_00582d5b(undefined4 param_1,void *param_2,uint *param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_c;
  
  bVar2 = false;
  _memset(&DAT_00a11740,0,0x400);
  iVar3 = FUN_005837d0(FUN_00582c12,param_1,&DAT_00a11740,0x400,0);
  if (iVar3 == 0) {
    uVar5 = (uint)DAT_00a11740 * 0x100 + -2 + (uint)DAT_00a11741 >> 3;
    local_c = 0;
    if ((int)*param_3 < (int)uVar5) {
      local_c = 4;
    }
    else {
      *param_3 = uVar5;
    }
    FID_conflict__memcpy(param_2,&DAT_00a11744,*param_3 << 3);
    iVar3 = 0;
    if (uVar5 != 0) {
      do {
        if ((iVar3 == 0) && (*(int *)((int)param_2 + 4) != 0)) {
          bVar2 = true;
        }
        if (bVar2) {
          piVar1 = (int *)((int)param_2 + iVar3 * 8 + 4);
          *piVar1 = ((uint)*(byte *)((int)piVar1 + 1) * 0x3c + (uint)*(byte *)((int)piVar1 + 2)) *
                    0x4b + -0x96 + (uint)*(byte *)((int)piVar1 + 3);
        }
        else {
          uVar4 = FUN_007c5d50(*(undefined4 *)((int)param_2 + iVar3 * 8 + 4));
          *(undefined4 *)((int)param_2 + iVar3 * 8 + 4) = uVar4;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar5);
    }
  }
  else {
    local_c = 1;
  }
  return local_c;
}

