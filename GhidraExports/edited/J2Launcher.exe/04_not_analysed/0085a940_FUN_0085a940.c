// FUN_0085a940 at 0085a940

/* WARNING: Instruction at (ram,0x0085a9d8) overlaps instruction at (ram,0x0085a9d4)
    */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_0085a940(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int extraout_ECX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  byte in_CF;
  int aiStack_1c [7];
  
  aiStack_1c[6] = 0x85a94a;
  iVar10 = FUN_0085a953();
  uVar7 = (uint)in_CF;
  iVar5 = *(int *)(&DAT_005d55eb + iVar10 * 2 + extraout_ECX);
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x18) = 0xc;
  *(int *)((int)aiStack_1c + uVar7 + iVar5 + 0x18) =
       *(int *)((int)aiStack_1c + uVar7 + iVar5 + 0x18) + 0x96;
  LOCK();
  uVar2 = *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x18);
  *(int *)((int)aiStack_1c + uVar7 + iVar5 + 0x18) = extraout_ECX;
  UNLOCK();
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x14) = uVar2;
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x10) = unaff_EBP;
  uVar8 = *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x10);
  LOCK();
  puVar1 = (undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x18);
  uVar3 = *puVar1;
  *puVar1 = uVar2;
  UNLOCK();
  *(int *)((int)aiStack_1c + uVar7 + iVar5 + 0x14) =
       *(int *)((int)aiStack_1c + uVar7 + iVar5 + 0x14) + -0x93;
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x10) = unaff_EBX;
  uVar9 = *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x10);
  LOCK();
  uVar2 = *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x14);
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x14) = uVar3;
  UNLOCK();
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x10) = uVar2;
  LOCK();
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x14) = uVar2;
  UNLOCK();
  LOCK();
  piVar4 = *(int **)((int)aiStack_1c + uVar7 + iVar5 + 0x10);
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x10) = uVar8;
  UNLOCK();
  iVar6 = *piVar4;
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0xc) = 0xdc6bcfd3;
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 8) = 0x20032;
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 4) = uVar9;
  *(int *)((int)aiStack_1c + uVar7 + iVar5) = iVar10;
  *(undefined4 **)((int)aiStack_1c + uVar7 + iVar5 + 0xc) = &DAT_0085a920;
  piVar4 = (int *)((int)aiStack_1c + uVar7 + iVar5 + 0xc);
  *piVar4 = *piVar4 + 4;
  uVar2 = *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5);
  LOCK();
  *(int *)((int)aiStack_1c + uVar7 + iVar5 + 0x10) = iVar6 + 0x2b31;
  UNLOCK();
  *(undefined4 *)((int)aiStack_1c + uVar7 + iVar5 + 0x14) = 0xf70004c2;
  return uVar2;
}

