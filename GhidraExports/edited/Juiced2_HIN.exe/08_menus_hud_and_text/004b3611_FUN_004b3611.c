// FUN_004b3611 at 004b3611

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b3611(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int *piVar3;
  int iVar4;
  int *local_8;
  
  local_8 = this;
  uVar1 = FUN_0056a1a0("MENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  if (*(int *)((int)this + 0x18) != 0) {
    piVar3 = &param_1;
    FUN_0040afe3();
    FUN_0040b29a(piVar3);
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_0040c3a8();
    FUN_00639400(local_8,&param_1,"Tunnel",0,2,3);
    FUN_005c5950(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8),&param_1);
    FUN_005c5660();
    FUN_00409b96((void *)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0xc) + 0x124),(int)this);
    FUN_0056f0d0();
    iVar4 = 0;
    iVar2 = FUN_004a99a3();
    FUN_004aa90b(extraout_ECX,iVar2,iVar4);
    *(undefined4 *)((int)this + 0x18) = 0;
    FUN_0040c332(&param_1);
    FUN_0040c332((int *)&local_8);
  }
  FUN_00555530(*(uint *)((int)this + 0x1c));
  if (*(int *)(DAT_007a08e8 + 0x68) != 0) {
    FUN_00401fb1();
  }
  if (*(int *)((int)this + 0x10) != 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  *(undefined4 *)((int)this + 0x14) = 1;
  _DAT_007a47c4 = 0x3fe66666;
  return;
}

