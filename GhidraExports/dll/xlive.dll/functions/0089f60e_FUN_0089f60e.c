// FUN_0089f60e at 0089f60e

undefined4 __thiscall FUN_0089f60e(int param_1,int *param_2,undefined4 *param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  undefined8 uVar5;
  
  *param_3 = 1;
  iVar3 = *param_2;
  if ((iVar3 == 0x5801) || (iVar3 == 0x5815)) {
    FUN_00898d9f(0x4c7);
  }
  else if (iVar3 == 0x5800) {
    if ((*(int *)(DAT_00a79ac0 + 0xcb0) == 0x30000) && (*(int *)(param_1 + 0x24) == 0)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      FUN_00898f44((undefined4 *)(param_1 + 0x18));
      FUN_00898d9f(0);
    }
  }
  else if ((*(byte *)(param_2 + 2) & 1) == 0) {
    uVar5 = FUN_0089f51f(iVar3);
    psVar4 = (short *)((ulonglong)uVar5 >> 0x20);
    if (((int)uVar5 != 0) && (*(uint *)(param_1 + 0x24) < 4)) {
      psVar1 = (short *)(param_1 + 0x18 + *(uint *)(param_1 + 0x24) * 2);
      sVar2 = *psVar1;
      if ((sVar2 != 0) && (sVar2 != *psVar4)) {
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      *psVar1 = *psVar4;
      FUN_008821fd(*(undefined4 *)(param_1 + 8 + *(int *)(param_1 + 0x24) * 4),0xff);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      if (*(int *)(DAT_00a79ac0 + 0xcb0) == 0x30000) {
        FUN_00883e75(*(undefined4 *)(param_1 + 0x28),&DAT_00402c3c);
        FUN_00557018(*(undefined4 *)(param_1 + 0x28),0);
      }
    }
  }
  return 0;
}

