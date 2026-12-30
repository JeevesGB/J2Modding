// FUN_009b2ce2 at 009b2ce2

/* WARNING: Removing unreachable block (ram,0x009b2d4e) */
/* WARNING: Removing unreachable block (ram,0x009b2d89) */

void __fastcall FUN_009b2ce2(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_009b1596();
    *(short *)(param_1 + 0x322) = *(short *)(param_1 + 0x322) + 1;
    *(undefined4 *)(param_1 + 0x158) = 0;
    iVar5 = *(int *)(param_1 + 0x15c);
    *(int *)(param_1 + 0x15c) = 0;
    if ((*(byte *)(param_1 + 0x364) & 0x20) == 0) {
      *(undefined4 *)(param_1 + 8) = 2;
      if (iVar5 != 0) {
        FUN_009b2b68(*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
      }
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar3 = 2;
    }
    else {
      *(undefined4 *)(param_1 + 8) = 1;
      if (iVar5 != 0) {
        FUN_009b15e5(*(undefined4 *)(iVar5 + 0x28),*(undefined4 *)(iVar5 + 0x2c));
      }
      uVar4 = 0;
      uVar3 = 1;
    }
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 8) == 1) {
      uVar1 = 2;
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar3 = 2;
      uVar2 = 1;
    }
    else {
      uVar1 = 3;
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar3 = 3;
      uVar2 = 2;
    }
    iVar5 = 0;
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  FUN_009b285e(uVar2,uVar3,uVar4,0,0,iVar5);
  return;
}

