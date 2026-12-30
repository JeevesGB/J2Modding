// FUN_004f1215 at 004f1215

undefined4 __fastcall FUN_004f1215(int param_1)

{
  void *this;
  int iVar1;
  int local_18 [5];
  
  this = *(void **)(*(int *)(param_1 + 0x4c) + 0x214);
  FUN_00479f88(this,1 - (*(uint *)((int)this + 0xb18) & 1),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x214);
  FUN_00479fef(iVar1,1 - (*(uint *)(iVar1 + 0xb18) >> 2 & 1),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x214);
  FUN_0047a025(iVar1,1 - (*(uint *)(iVar1 + 0xb18) >> 3 & 1),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x214);
  FUN_00479fbb(iVar1,1 - (*(uint *)(iVar1 + 0xb18) >> 1 & 1),0);
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x214);
  *(uint *)(iVar1 + 0xb18) =
       *(uint *)(iVar1 + 0xb18) ^
       ((-1 - (*(uint *)(iVar1 + 0xb18) >> 4 & 1)) * 0x10 ^ *(uint *)(iVar1 + 0xb18)) & 0x10;
  FUN_005520a0(0,0);
  FUN_0040c3c2(local_18);
  FUN_0040c480(local_18);
  FUN_00561300(0,local_18,-1);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

