// FUN_006001f0 at 006001f0

void FUN_006001f0(int param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x34c98) * 0x1a4 + 0x494 + param_1;
  uVar5 = *(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x1000000;
  if (*(int *)(iVar1 + 0x188) != 0) {
    uVar6 = uVar5;
    FUN_00607090();
    FUN_00607c60(uVar6);
  }
  if (uVar5 != 0) {
    iVar3 = FUN_00607090();
    if ((*(int *)(iVar3 + 0x25a0) != 0) && (bVar2 = true, (param_4 & 3) != 0)) goto LAB_00600279;
  }
  bVar2 = false;
LAB_00600279:
  FUN_005fefe0(*(int *)(param_1 + 0x34c98),param_3);
  if (*(int *)(iVar1 + 0x18c) != 0) {
    *(undefined4 *)(iVar1 + 400) = 0;
  }
  if (DAT_00769884 == 0) {
    if (*(int *)(iVar1 + 0x194) != 0) {
      *(undefined4 *)(iVar1 + 0x198) = 0;
    }
    if (*(int *)(iVar1 + 0x19c) != 0) {
      *(undefined4 *)(iVar1 + 0x1a0) = 0;
    }
  }
  uVar5 = param_4 & *(uint *)(param_1 + 0x34c9c);
  if (bVar2) {
    FUN_005ff3d0(param_2,uVar5 & 0xfffffff7);
    iVar4 = FUN_00607090();
    iVar3 = DAT_00769884;
    *(undefined4 *)(iVar4 + 0x2594) = 1;
    DAT_00769884 = 0;
    FUN_005ff3d0(param_2,uVar5);
    DAT_00769884 = iVar3;
    iVar3 = FUN_00607090();
    *(undefined4 *)(iVar3 + 0x2594) = 0;
  }
  else {
    FUN_005ff3d0(param_2,uVar5);
  }
  if ((uVar5 & 8) != 0) {
    iVar1 = *(int *)(iVar1 + 0x184);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x43c) = 1;
    _memset((void *)(iVar1 + 0x28),0,0x200);
    _memset((void *)(iVar1 + 0x228),0,0x200);
    *(int *)(param_1 + 0x34c98) = *(int *)(param_1 + 0x34c98) + 1;
    return;
  }
  *(undefined4 *)(iVar1 + 400) = 1;
  *(undefined4 *)(iVar1 + 0x198) = 1;
  *(undefined4 *)(iVar1 + 0x1a0) = 1;
  return;
}

