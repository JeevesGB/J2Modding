// FUN_00500591 at 00500591

undefined4 __thiscall FUN_00500591(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  int local_18 [5];
  
  iVar2 = *(int *)(*(int *)(DAT_007992a8 + 0x48) + 0x18);
  if (iVar2 == 2) {
    FUN_00500c89(param_1,0);
  }
  else if (iVar2 == 1) {
    FUN_005008b3((int)this,param_1,0);
  }
  *(undefined4 *)((int)this + 0x8c) = 0xffffffff;
  iVar2 = DAT_007992a8;
  *(undefined4 *)((int)this + 0x90) = 1;
  if (*(int *)(iVar2 + 0x136c) == *(int *)(iVar2 + 0x1370) + -1) {
    *(undefined4 *)((int)this + 0x90) = 0;
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 | 1;
  }
  *(undefined4 *)(DAT_007992bc + 0x7c) = 0x41200000;
  FUN_0040c436(local_18);
  FUN_00561300(1,local_18,-1);
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

