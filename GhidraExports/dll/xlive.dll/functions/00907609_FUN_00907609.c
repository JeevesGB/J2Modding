// FUN_00907609 at 00907609

void __fastcall FUN_00907609(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_268;
  int local_264;
  undefined1 local_260 [600];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x14) == 0) goto LAB_0090774d;
  if (*(int *)(param_1 + 0x18) == 0) {
    local_264 = 0;
    iVar2 = FUN_00549d4e(&local_264);
    if ((-1 < iVar2) && (local_264 == 1)) {
      uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00ab5910 + 0x588),5);
      local_268 = FUN_00939ea7(*(undefined4 *)(DAT_00ab5910 + 0x588),4);
      puVar3 = (undefined1 *)FUN_00939ea7(*(undefined4 *)(DAT_00ab5910 + 0x588),3);
      uVar5 = 2;
      piVar4 = &local_268;
      goto LAB_00907733;
    }
  }
  else {
    local_264 = FUN_00939ea7(*(undefined4 *)(DAT_00ab5910 + 0x588),0);
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00ab5910 + 0x588),1);
    iVar2 = FUN_004d9674(local_260,300,L"%s 0X%X",uVar1,*(undefined4 *)(param_1 + 0x24));
    if (iVar2 < 0) {
      puVar3 = (undefined1 *)FUN_00939ea7(*(undefined4 *)(DAT_00ab5910 + 0x588),1);
    }
    else {
      puVar3 = local_260;
    }
    uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00ab5910 + 0x588),2);
    uVar5 = 1;
    piVar4 = &local_264;
LAB_00907733:
    iVar2 = FUN_00501174(0,uVar1,puVar3,1,piVar4,0,FUN_009074a2,uVar5);
    if (-1 < iVar2) goto LAB_0090774d;
  }
  FUN_00906fc4(0x65b);
LAB_0090774d:
  FUN_0045228a();
  return;
}

