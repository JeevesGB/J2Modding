// FUN_009127cd at 009127cd

undefined4 __thiscall FUN_009127cd(int param_1,undefined4 *param_2)

{
  int *piVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined1 local_2c [8];
  int local_24;
  short *local_10;
  int local_c;
  short *local_8;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 100);
  if (*piVar1 != 0) {
    FUN_009203df(*piVar1);
    *piVar1 = 0;
  }
  psVar2 = (short *)(**(int **)(*(int *)(param_1 + 0x68) + 0xc) +
                    *(int *)(*(int *)(param_1 + 0x68) + 0x10) * 2);
  local_8 = psVar2;
  iVar3 = FUN_00967d98(psVar2);
  if (iVar3 == 0) {
    uVar4 = FUN_008c49ac(param_2[1]);
    FUN_00967e09(&local_8,uVar4,psVar2);
  }
  FUN_00911736(psVar2,local_8);
  FUN_009425b1(*param_2,local_2c);
  psVar5 = local_8;
  if (local_24 != 0) {
    if (local_c == 0) {
      FUN_0092167c(local_8,piVar1);
    }
    if (((*piVar1 != 0) || (local_10 == (short *)0x0)) || (psVar5 = local_10, *local_10 == 0))
    goto LAB_00912878;
  }
  FUN_0092167c(psVar5,piVar1);
LAB_00912878:
  if (local_8 != psVar2) {
    FUN_00936e40(local_8);
  }
  return 0;
}

