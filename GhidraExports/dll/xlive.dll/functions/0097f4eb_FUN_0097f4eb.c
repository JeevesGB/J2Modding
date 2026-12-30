// FUN_0097f4eb at 0097f4eb

int FUN_0097f4eb(undefined4 param_1,uint param_2,int param_3,int param_4,int *param_5,uint *param_6,
                undefined4 *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_1c [12];
  int local_10;
  
  iVar1 = FUN_004e3521(param_1,local_1c);
  if (-1 < iVar1) {
    if ((param_2 & 8) == 0) {
      param_3 = local_10;
    }
    if ((param_2 & 0x100) != 0) {
      param_3 = (param_3 + 0x10U & 0xfffffff0) + 0x104;
    }
    uVar2 = (uint)(param_3 * 0x78) / 100 + 3 & 0xfffffffc;
    if (param_6 != (uint *)0x0) {
      *param_6 = uVar2;
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 0x1000;
    }
    if (param_5 != (int *)0x0) {
      iVar3 = 0x4c;
      if ((param_2 & 2) != 0) {
        iVar3 = 0x50;
      }
      if ((param_2 & 0x200) != 0) {
        iVar3 = iVar3 + 4;
      }
      *param_5 = iVar3 + uVar2 + 0x2f40 + param_4;
    }
  }
  return iVar1;
}

