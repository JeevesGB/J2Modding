// FUN_00529572 at 00529572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00529572(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  int extraout_ECX;
  int local_18 [5];
  
  uVar1 = FUN_0056a1a0("ONLINE_PLAYERS_TEXT",0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  FUN_005170f9();
  FUN_00408e32(0);
  iVar2 = FUN_004c974e();
  FUN_004c93fa(iVar2);
  iVar2 = FUN_00516b31(-1);
  iVar2 = *(int *)(iVar2 + 0x960);
  iVar3 = FUN_004c974e();
  FUN_004c9312(iVar3,iVar2);
  pcVar4 = (char *)FUN_004f1f5a();
  iVar2 = FUN_004c974e();
  FUN_004c92e7(iVar2,pcVar4);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0xc) = 1;
  FUN_0040832a(0);
  iVar2 = FUN_00516b31(-1);
  *(undefined4 *)(iVar2 + 0x960) = 0;
  if (*(int *)((int)*(void **)(DAT_007992bc + 100) + 0x884) == 0) {
    FUN_005182fd(*(void **)(DAT_007992bc + 100));
  }
  if ((*(int *)(DAT_007a08e8 + 0x4f4) == 3) && (0x13 < *(uint *)(DAT_007a08e8 + 0x478))) {
    _DAT_00780094 = 0;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectCarMake");
  }
  else {
    iVar2 = FUN_004c928a();
    if ((iVar2 == 0) && (extraout_ECX == 0)) {
      FUN_004c9588();
      FUN_004c941c();
    }
  }
  *(undefined4 *)(DAT_007a08e8 + 0x4f0) = 0;
  FUN_0040c436(local_18);
  FUN_00561300(0,local_18,-1);
  pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar2 = 6;
  do {
    *pbVar5 = *pbVar5 & 0xfe;
    pbVar5 = pbVar5 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  uVar1 = FUN_0056a1a0("LB_SELECT",0);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  uVar1 = FUN_0056a1a0("RB_SELECT",0);
  *(undefined4 *)((int)this + 0x18) = uVar1;
  DAT_007a09fc = 0;
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

