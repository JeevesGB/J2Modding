// FUN_004ee56b at 004ee56b

void __thiscall FUN_004ee56b(void *this,undefined4 param_1)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  void *this_00;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int local_b4;
  int iStack_b0;
  uint *puStack_ac;
  uint *puStack_a8;
  undefined4 local_a4;
  uint uStack_a0;
  uint uStack_9c;
  char cStack_91;
  char acStack_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_b4;
  local_a4 = param_1;
  local_b4 = FUN_0056a1a0("menu",0);
  iVar4 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar4);
  puVar2 = (uint *)**(int **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  puStack_a8 = puVar2;
  FUN_00554130(local_b4);
  FUN_0040c3c2(&uStack_a0);
  uStack_9c = uStack_a0;
  FUN_0040c515(&uStack_a0);
  FUN_005545e0(local_b4,&uStack_a0,0xbf800000,(char *)0x0,-1);
  iStack_b0 = 0;
  if ((*puVar2 >> 0x13 & 7) != 0) {
    puStack_ac = puVar2 + 0xd3;
    do {
      builtin_strncpy(acStack_90,"carmenulogos_",0xe);
      pcVar5 = FUN_004683ce(*(int *)(DAT_007a08e8 + 0x84));
      pcVar6 = pcVar5;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar9 = &cStack_91;
      do {
        pcVar8 = pcVar9 + 1;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar8 != '\0');
      pcVar8 = pcVar5;
      for (uVar7 = (uint)((int)pcVar6 - (int)pcVar5) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar7 = (int)pcVar6 - (int)pcVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00554d50(local_b4,acStack_90,acStack_90,0,(float)iStack_b0,(char *)0x0,0,-1);
      iStack_b0 = iStack_b0 + 1;
      puStack_ac = puStack_ac + 0x43;
    } while (iStack_b0 < (int)(*puStack_a8 >> 0x13 & 7));
  }
  iVar4 = 1;
  this_00 = (void *)FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  FUN_004593f7(this_00,iVar4);
  iVar3 = DAT_007a08e8;
  *(undefined4 *)((int)this + 0xc) = 0x3e99999a;
  iVar4 = *(int *)(*(int *)(*(int *)(iVar3 + 0x4c) + 0x40) + 0x25c0);
  *(int *)((int)this + 0x10) = iVar4;
  *(undefined4 *)((int)this + 0x14) =
       *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x4c) + 0x40) + 0x25c0);
  FUN_00555530(iVar4 + 1);
  FUN_0051a14a(0);
  if (uStack_a0 != 0) {
    FUN_0056e3b0(uStack_a0);
  }
  __security_check_cookie(local_c ^ (uint)&local_b4);
  return;
}

