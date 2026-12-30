// FUN_0050ddaf at 0050ddaf

undefined4 FUN_0050ddaf(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  
  iVar1 = FUN_0056a1a0("Menu",0);
  if ((iVar1 != 0) && (uVar3 = 0, *(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2 != 0)) {
    do {
      local_8 = 0;
      piVar4 = &local_8;
      iVar2 = FUN_00553e50(iVar1);
      FUN_00559000(iVar2,piVar4);
      FUN_0040c61c(&local_8);
      local_8 = 0;
      piVar4 = &local_8;
      iVar2 = FUN_00553e50(iVar1);
      FUN_00559280(iVar2,piVar4);
      FUN_0040c61c(&local_8);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(iVar1 + 0x194) - *(int *)(iVar1 + 400) >> 2));
  }
  iVar1 = FUN_0056a1a0("Menu",0);
  iVar2 = FUN_0056a1a0("online_Menu",0);
  if (iVar1 != 0) {
    FUN_00554130(iVar1);
  }
  if (iVar2 != 0) {
    FUN_00554130(iVar2);
  }
  FUN_0054fe70(0);
  return 1;
}

