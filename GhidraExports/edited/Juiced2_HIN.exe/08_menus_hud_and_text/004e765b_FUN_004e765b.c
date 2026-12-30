// FUN_004e765b at 004e765b

undefined4 __thiscall FUN_004e765b(void *this,int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined3 extraout_var;
  void *this_00;
  char *pcVar5;
  
  FUN_004e7628();
  uVar2 = FUN_0056a1a0("MENU",0);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  iVar3 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  iVar4 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar4);
  bVar1 = FUN_00414a46("Paintshop");
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_004152a3(this_00,"Paintshop",0,0,0);
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    iVar3 = *(int *)(*(int *)(*(int *)(iVar3 + 0x214) + 0x910) + 4);
    if (iVar3 == 1) {
      pcVar5 = "metallic";
    }
    else if (iVar3 == 2) {
      pcVar5 = "flake";
    }
    else if (iVar3 == 3) {
      pcVar5 = "pearl";
    }
    else if (iVar3 == 4) {
      pcVar5 = "matt";
    }
    else if (iVar3 == 5) {
      pcVar5 = "thinfilm";
    }
    else {
      pcVar5 = "gloss";
    }
    FUN_00555620(pcVar5);
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  iVar3 = FUN_00555830(*(int *)((int)this + 0x10),"gloss");
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0;
  }
  iVar3 = FUN_00555830(*(int *)((int)this + 0x10),"metallic");
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0x3f800000;
  }
  iVar3 = FUN_00555830(*(int *)((int)this + 0x10),"pearl");
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0x40400000;
  }
  iVar3 = FUN_00555830(*(int *)((int)this + 0x10),"thinfilm");
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0x40a00000;
  }
  iVar3 = FUN_00555830(*(int *)((int)this + 0x10),"flake");
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0x40000000;
  }
  iVar3 = FUN_00555830(*(int *)((int)this + 0x10),"matt");
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0x40800000;
  }
  iVar3 = FUN_00555830(*(int *)((int)this + 0x10),"checkout");
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10c) = 0xbf800000;
  }
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  FUN_0054c230(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0));
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0) + 0x70) = 0x3f800000;
  return 1;
}

