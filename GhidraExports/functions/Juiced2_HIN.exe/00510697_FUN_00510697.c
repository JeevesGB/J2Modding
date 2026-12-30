// FUN_00510697 at 00510697

undefined4 __thiscall FUN_00510697(void *this,undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  
  iVar1 = DAT_007992bc;
  iVar5 = DAT_007992b8;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0xc) = *(int *)(iVar1 + 0x74) * 0x78 + 4 + iVar5;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  piVar2 = (int *)FUN_00516b31(-1);
  if (*piVar2 < 1) {
    *(undefined4 *)((int)this + 0x34) = DAT_00773778;
  }
  piVar2 = (int *)FUN_00516b31(-1);
  if (*piVar2 == 1) {
    *(undefined4 *)((int)this + 0x34) = 0x3f99999a;
  }
  *(uint *)((int)this + 0x28) =
       (uint)(*(int *)(*(int *)(extraout_EDX + 0x38) + 8) == *(int *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x20) = 1;
  FUN_00510d3a((int)this);
  FUN_00512074(this,0);
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    *(undefined4 *)((int)this + 0x10) = 0xffffffff;
    *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  }
  else {
    pcVar3 = (char *)FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
    uVar4 = FUN_004c3d88((int)*pcVar3);
    *(undefined4 *)((int)this + 0x10) = uVar4;
    iVar5 = FUN_004c5e2a(extraout_ECX);
    *(int *)((int)this + 0x14) = iVar5;
    FUN_004c8359(iVar5);
  }
  FUN_0056a1a0("Driver_2_Name",0);
  FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
  FUN_004f1f5a();
  FUN_00564960();
  FUN_0052b5b5(extraout_ECX_00);
  return 1;
}

