// FUN_00437778 at 00437778

undefined4 __thiscall FUN_00437778(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int local_1c;
  int local_18 [5];
  
  uVar4 = *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x50) + 0x2c);
  *(undefined4 *)((int)this + 0xc) = 0x41700000;
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x20,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_005710c0(1);
    *puVar3 = CUIWorldAsyncLoadDriverAndCar::vftable;
    puVar3[7] = uVar4;
  }
  FUN_00453954();
  piVar2 = FUN_005715a0();
  FUN_005714c0(*piVar2,&local_1c);
  FUN_0042a213();
  uVar4 = extraout_ECX;
  if (local_1c != 0) {
    FUN_0056f0d0();
    uVar4 = extraout_ECX_00;
  }
  if (DAT_007a0b78 == 0) {
    FUN_0056a4c0(uVar4,param_1);
    FUN_0040c3c2(local_18);
    FUN_0040c480(local_18);
    FUN_00561300(0,local_18,-1);
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  else {
    FUN_0056a540(uVar4,param_1);
  }
  return 1;
}

