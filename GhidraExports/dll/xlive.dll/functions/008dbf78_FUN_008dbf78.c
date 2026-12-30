// FUN_008dbf78 at 008dbf78

uint FUN_008dbf78(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = param_1;
  uVar8 = 0;
  if (param_1 == 0) {
    return 0x80070057;
  }
  piVar1 = *(int **)((-(uint)(5 < *(uint *)(param_1 + 0x200)) & param_1 + 0x50) + 8);
  piVar2 = *(int **)((-(uint)(6 < *(uint *)(param_1 + 0x200)) & param_1 + 0x60) + 8);
  param_1 = 0;
  if ((piVar2 == (int *)0x0) || (piVar1 == (int *)0x0)) {
LAB_008dc0bd:
    uVar8 = 0x80070057;
  }
  else {
    *piVar2 = 0;
    uVar3 = **(uint **)((-(uint)(4 < *(uint *)(uVar5 + 0x200)) & uVar5 + 0x40) + 8);
    uVar7 = FUN_00538917(0xffffffff,0xfc,0x5801a,0x5801b,0x330,uVar3,0,piVar2);
    if (uVar7 == 0) {
      FUN_00538e9d(*piVar2,&param_1);
      iVar6 = param_1;
      *(uint *)(param_1 + 0x344) = uVar3;
      *(undefined4 *)(param_1 + 0x18) =
           **(undefined4 **)((-(uint)(*(int *)(uVar5 + 0x200) != 0) & uVar5) + 8);
      iVar4 = **(int **)((-(uint)(1 < *(uint *)(uVar5 + 0x200)) & uVar5 + 0x10) + 8);
      *(int *)(param_1 + 0x1c) = iVar4;
      memcpy((void *)(param_1 + 0x20),
             *(void **)((-(uint)(2 < *(uint *)(uVar5 + 0x200)) & uVar5 + 0x20) + 8),iVar4 << 3);
      uVar5 = **(uint **)((-(uint)(3 < *(uint *)(uVar5 + 0x200)) & uVar5 + 0x30) + 8);
      *(uint *)(iVar6 + 0x340) = uVar5;
      if ((uVar3 < 0x65) && (uVar5 < 100)) {
        *piVar1 = uVar3 * 0xa4;
        goto LAB_008dc0d7;
      }
      goto LAB_008dc0bd;
    }
    uVar8 = uVar7;
    if (0 < (int)uVar7) {
      uVar8 = uVar7 & 0xffff | 0x80070000;
    }
  }
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    Ordinal_5251(*piVar2);
    *piVar2 = 0;
  }
LAB_008dc0d7:
  if (param_1 != 0) {
    FUN_004fe720(param_1);
  }
  return uVar8;
}

