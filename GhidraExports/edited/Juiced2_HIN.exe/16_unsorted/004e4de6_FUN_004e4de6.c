// FUN_004e4de6 at 004e4de6

undefined4 __thiscall FUN_004e4de6(void *this,int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_18 [5];
  
  iVar2 = FUN_0056a1a0("menu",0);
  *(int *)((int)this + 0x1c) = iVar2;
  if (iVar2 != 0) {
    FUN_00558c20(iVar2,1);
  }
  FUN_004e4f02();
  *(undefined4 *)((int)this + 0x14) = 0;
  uVar3 = FUN_0056a1a0("CARNAME",0);
  *(undefined4 *)((int)this + 0x20) = uVar3;
  uVar3 = FUN_0056a1a0("CARTITLE",0);
  *(undefined4 *)((int)this + 0x24) = uVar3;
  uVar3 = FUN_0056a1a0("GAMERNAME",0);
  *(undefined4 *)((int)this + 0x28) = uVar3;
  uVar3 = FUN_0056a1a0("GAMERTITLE",0);
  *(undefined4 *)((int)this + 0x2c) = uVar3;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  piVar4 = FUN_00571db0();
  puVar5 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_0046a417(puVar5);
  }
  *(undefined4 **)((int)this + 0x54) = puVar5;
  FUN_0046b176(*(int *)((int)this + 0x50) + 0xb50);
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  FUN_0040c3c2(local_18);
  FUN_0040c480(local_18);
  FUN_00561300(0,local_18,-1);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  *pbVar1 = *pbVar1 & 0xfe;
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return 1;
}

