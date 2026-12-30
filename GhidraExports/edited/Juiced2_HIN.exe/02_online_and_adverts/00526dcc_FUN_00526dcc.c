// FUN_00526dcc at 00526dcc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00526dcc(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 local_50 [19];
  
  uVar1 = *(uint *)(param_1 + 0x148);
  FUN_0056a990(*(uint *)((int)this + 0x90));
  FUN_0056add0();
  FUN_004a8b2b();
  FUN_004a919e((int)this + 0xc,0);
  FUN_0052745b();
  if (uVar1 == 1) {
    iVar2 = *(int *)((int)this + 0x3c);
    if (iVar2 != 0) {
      FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,*(float *)((int)this + 0x44));
      FUN_004b9dc0(iVar2 + -1,0);
    }
    goto LAB_00526f91;
  }
  if (uVar1 == 2) {
    iVar2 = *(int *)((int)this + 0x3c);
    if (iVar2 == ((int)DAT_007a8ac0 - DAT_007a8abc) / 0x8c + -1) goto LAB_00526f91;
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x6c),0.0,-0.0 - *(float *)((int)this + 0x44));
    FUN_004b9dc0(iVar2 + 1,0);
  }
  if (uVar1 == 7) {
    if ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7b) & 1) != 0) goto LAB_00526f91;
    iVar2 = FUN_004c929d(*(uint *)((int)this + 0x3c));
    piVar3 = FUN_004c8fa1(iVar2);
    if (piVar3 == DAT_007a8ac0) {
      FUN_00591460(local_50);
    }
    else {
      FUN_00591520(extraout_ECX,(int)(piVar3 + 2));
    }
    iVar2 = FUN_005915a0();
    if (iVar2 == 0) goto LAB_00526f91;
    FUN_004c2150();
  }
  if (uVar1 == 0xc) {
    iVar2 = FUN_004c974e();
    FUN_004c93fa(iVar2);
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),7,"");
    _DAT_00780200 = 0;
    _DAT_00780830 = 0;
  }
LAB_00526f91:
  FUN_00526fa9(param_1,uVar1);
  return 1;
}

