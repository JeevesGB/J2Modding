// FUN_004e3d82 at 004e3d82

undefined4 __thiscall FUN_004e3d82(void *this,int param_1)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined3 extraout_var;
  undefined4 extraout_ECX;
  
  iVar4 = FUN_0056a1a0("menu",0);
  uVar5 = FUN_0056a1a0("lockmenu",0);
  *(undefined4 *)((int)this + 0x8c) = uVar5;
  FUN_00555b10(iVar4,"xtradp7");
  FUN_00555b10(iVar4,"xtradp8");
  iVar6 = __stricmp((char *)((int)this + 0xc),(char *)(param_1 + 8));
  if ((iVar6 != 0) && (FUN_00555530(0), *(int *)((int)this + 0x8c) != 0)) {
    FUN_00555530(0);
  }
  pcVar7 = (char *)(param_1 + 8);
  iVar6 = 0xc - (int)pcVar7;
  do {
    cVar2 = *pcVar7;
    pcVar7[(int)this + iVar6] = cVar2;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  iVar6 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar6);
  if (iVar4 != 0) {
    FUN_00558c20(iVar4,1);
  }
  iVar6 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar6);
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
  *pbVar1 = *pbVar1 | 1;
  iVar6 = 0;
  if ((*(int *)((int)this + 0x8c) != 0) &&
     (0 < (int)(*(int *)(iVar4 + 0x194) - *(int *)(iVar4 + 400) & 0xfffffffcU))) {
    do {
      FUN_00553e50(iVar4);
      iVar8 = FUN_00516b31(-1);
      bVar3 = FUN_0051b18a(extraout_ECX,iVar8);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        iVar8 = FUN_00553e50(*(int *)((int)this + 0x8c));
        *(undefined4 *)(iVar8 + 0xc) = 1;
      }
      else {
        iVar8 = FUN_00553e50(*(int *)((int)this + 0x8c));
        *(undefined4 *)(iVar8 + 0xc) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar4 + 0x194) - *(int *)(iVar4 + 400) >> 2);
  }
  return 1;
}

